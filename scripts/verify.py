#!/usr/bin/env python3
"""Zero-dependency verification suite for CodingStore.

Checks:
  1. Compiles & smoke-tests all C, C++, and Java programs in computer-science/programs/.
  2. Compiles all 115 beecrowd C++17 solutions with strict warnings and runs sample I/O tests.
  3. Validates the Python 3 Jupyter notebook structure and tests all 25 problem cells.
  4. Validates all local relative links across every Markdown file in the repository.
  5. Verifies all expected PDF books and Cisco Packet Tracer .pkt labs exist and are non-empty.

All compiled artifacts are placed inside a temporary directory and cleaned up automatically.
"""

from __future__ import annotations

import argparse
import io
import json
import os
import re
import shutil
import subprocess
import sys
import tempfile
from contextlib import redirect_stdout
from pathlib import Path
from typing import Dict, List, Optional, Tuple
from urllib.parse import unquote

REPO_ROOT = Path(__file__).resolve().parent.parent

CC = os.environ.get("CC") or shutil.which("cc") or shutil.which("gcc") or shutil.which("clang")
CXX = os.environ.get("CXX") or shutil.which("c++") or shutil.which("g++") or shutil.which("clang++")
JAVAC = os.environ.get("JAVAC") or shutil.which("javac")
JAVA = os.environ.get("JAVA") or shutil.which("java")

C_FLAGS = ["-std=c11", "-O2", "-Wall", "-Wextra", "-Wpedantic"]
CXX_FLAGS = ["-std=c++17", "-O2", "-Wall", "-Wextra", "-Wpedantic"]


class FailureCollector:
    def __init__(self) -> None:
        self.failures: List[str] = []

    def fail(self, msg: str) -> None:
        self.failures.append(msg)
        print(f"  [FAIL] {msg}")

    def ok(self, msg: str) -> None:
        print(f"  [PASS] {msg}")


def run_cmd(
    cmd: List[str],
    stdin_data: Optional[str] = None,
    cwd: Optional[Path] = None,
    timeout: int = 30,
) -> subprocess.CompletedProcess:
    return subprocess.run(
        cmd,
        input=stdin_data,
        capture_output=True,
        text=True,
        cwd=str(cwd) if cwd else None,
        timeout=timeout,
    )


def verify_programs(fc: FailureCollector) -> None:
    print("\n== 1. Computer Science Programs (C / C++ / Java) ==")
    if not CC or not CXX or not JAVAC or not JAVA:
        fc.fail(f"Missing toolchain: CC={CC}, CXX={CXX}, JAVAC={JAVAC}, JAVA={JAVA}")
        return

    prog_root = REPO_ROOT / "computer-science" / "programs"
    c_inputs: Dict[str, str] = {
        "add_them_up.c": "12 30\n",
        "copycat.c": "42\n",
        "multiple_return_via_pointers.c": "10 4\n",
        "employee_struct.c": (
            "Alice Manager 5000\n"
            "Bob Dev 4000\n"
            "Carol QA 3500\n"
            "Dave Ops 3800\n"
            "Eve Lead 6200\n"
        ),
    }
    c_expected: Dict[str, str] = {
        "add_them_up.c": "42",
        "copycat.c": "42",
        "reverse_words_in_string.c": "emocleW ot retsam2edoc",
        "multiple_return_via_pointers.c": "SUM = 14",
        "stack_int.c": "14 popped from stack",
        "stack_string.c": "10. DOI",
        "employee_struct.c": "NAME: Alice",
    }

    with tempfile.TemporaryDirectory() as td:
        tmp = Path(td)

        # C programs
        c_files = sorted(prog_root.glob("c/**/*.c"))
        for src in c_files:
            out = tmp / src.stem
            res = run_cmd([CC, *C_FLAGS, str(src), "-o", str(out)])
            if res.returncode != 0 or res.stderr.strip():
                fc.fail(f"{src.relative_to(REPO_ROOT)}: {res.stderr.strip()}")
                continue
            run_res = run_cmd([str(out)], stdin_data=c_inputs.get(src.name))
            if run_res.returncode != 0:
                fc.fail(f"{src.name} exited {run_res.returncode}: {run_res.stderr.strip()}")
                continue
            needle = c_expected.get(src.name)
            if needle and needle not in run_res.stdout:
                fc.fail(f"{src.name} missing expected output {needle!r}; got {run_res.stdout!r}")
                continue
        fc.ok(f"Compiled & smoke-tested {len(c_files)} C11 programs (0 warnings).")

        # C++ programs
        cpp_files = sorted(prog_root.glob("cpp/**/*.cpp"))
        for src in cpp_files:
            out = tmp / src.stem
            res = run_cmd([CXX, *CXX_FLAGS, str(src), "-o", str(out)])
            if res.returncode != 0 or res.stderr.strip():
                fc.fail(f"{src.relative_to(REPO_ROOT)}: {res.stderr.strip()}")
                continue
            run_res = run_cmd([str(out)])
            if run_res.returncode != 0 or "Final size:              5" not in run_res.stdout:
                fc.fail(f"{src.name} unexpected output:\n{run_res.stdout}\n{run_res.stderr}")
        fc.ok(f"Compiled & smoke-tested {len(cpp_files)} C++17 programs (0 warnings).")

        # Java programs
        java_files = sorted(prog_root.glob("java/**/*.java"))
        java_expected: Dict[str, str] = {
            "BinarySearch": "Index of 14: 6\nIndex of 200: -1",
            "FactorialNumber": "5! = 120",
            "Fibonacci": "Fibonacci(10) [Iterative]: 55",
            "PalindromeNumberCheck": "121 -> Palindrome",
            "PrimeNumberCheck": "17 -> Prime",
            "QueueDemo": "0 1 2 3 4 5 6 7 8 9",
            "StackDemo": "9 popped from stack",
        }
        java_out = tmp / "classes"
        java_out.mkdir()
        res = run_cmd([JAVAC, "-Xlint:all", "-d", str(java_out), *[str(f) for f in java_files]])
        if res.returncode != 0 or res.stderr.strip():
            fc.fail(f"javac failed or warned:\n{res.stderr.strip()}")
            return
        for src in java_files:
            cls = src.stem
            run_res = run_cmd([JAVA, "-cp", str(java_out), cls])
            if run_res.returncode != 0:
                fc.fail(f"{cls} exited {run_res.returncode}: {run_res.stderr.strip()}")
                continue
            needle = java_expected.get(cls)
            if needle and needle not in run_res.stdout:
                fc.fail(f"{cls} missing {needle!r}; got {run_res.stdout!r}")
        fc.ok(f"Compiled & smoke-tested {len(java_files)} Java programs (-Xlint:all clean).")


def verify_beecrowd_cpp(fc: FailureCollector) -> None:
    print("\n== 2. beecrowd C++17 Solutions ==")
    if not CXX:
        fc.fail("No C++ compiler found.")
        return

    cpp_root = REPO_ROOT / "competitive-programming" / "beecrowd" / "cpp"
    files = sorted(cpp_root.glob("*/*.cpp"))
    if len(files) != 115:
        fc.fail(f"Expected 115 beecrowd C++ files, found {len(files)}.")

    # Targeted regression tests (covers fixed bugs & representative categories)
    tests: Dict[int, List[Tuple[str, str]]] = {
        1001: [("10 9\n", "X = 19\n"), ("-10 4\n", "X = -6\n")],
        1002: [("2.00\n", "A=12.5664\n")],
        1013: [("7 14 106\n", "106 eh o maior\n")],
        1015: [("1.0 7.0\n5.0 9.0\n", "4.4721\n")],
        1018: [("576\n", "576\n5 nota(s) de R$ 100,00\n1 nota(s) de R$ 50,00\n1 nota(s) de R$ 20,00\n0 nota(s) de R$ 10,00\n1 nota(s) de R$ 5,00\n0 nota(s) de R$ 2,00\n1 nota(s) de R$ 1,00\n")],
        1021: [("576.73\n", (
            "NOTAS:\n5 nota(s) de R$ 100.00\n1 nota(s) de R$ 50.00\n1 nota(s) de R$ 20.00\n"
            "0 nota(s) de R$ 10.00\n1 nota(s) de R$ 5.00\n0 nota(s) de R$ 2.00\n"
            "MOEDAS:\n1 moeda(s) de R$ 1.00\n1 moeda(s) de R$ 0.50\n0 moeda(s) de R$ 0.25\n"
            "2 moeda(s) de R$ 0.10\n0 moeda(s) de R$ 0.05\n3 moeda(s) de R$ 0.01\n"
        ))],
        1035: [("2 3 2 6\n", "Valores aceitos\n"), ("5 6 7 8\n", "Valores nao aceitos\n")],
        1036: [("10.0 20.1 5.1\n", "R1 = -0.29788\nR2 = -1.71212\n"), ("0.0 20.0 5.0\n", "Impossivel calcular\n")],
        1037: [("25.01\n", "Intervalo (25,50]\n"), ("-25.02\n", "Fora de intervalo\n")],
        1043: [("6.0 4.0 2.0\n", "Area = 10.0\n"), ("6.0 4.0 2.1\n", "Perimetro = 12.1\n"), ("1.0 2.0 10.0\n", "Area = 15.0\n")],
        1045: [("1.0 1.0 2.0\n", "NAO FORMA TRIANGULO\n"), ("5.0 4.0 3.0\n", "TRIANGULO RETANGULO\n"), ("6.0 6.0 6.0\n", "TRIANGULO ACUTANGULO\nTRIANGULO EQUILATERO\n")],
        1047: [("7 8 9 10\n", "O JOGO DUROU 2 HORA(S) E 2 MINUTO(S)\n"), ("7 7 7 7\n", "O JOGO DUROU 24 HORA(S) E 0 MINUTO(S)\n"), ("7 10 7 20\n", "O JOGO DUROU 0 HORA(S) E 10 MINUTO(S)\n"), ("10 0 8 0\n", "O JOGO DUROU 22 HORA(S) E 0 MINUTO(S)\n")],
        1049: [("vertebrado\nmamifero\nonivoro\n", "homem\n"), ("invertebrado\nanelideo\nonivoro\n", "minhoca\n")],
        1051: [("3002.00\n", "R$ 80.36\n"), ("1701.12\n", "Isento\n")],
        1052: [("4\n", "April\n"), ("12\n", "December\n")],
        1094: [("3\n10 C\n6 R\n15 S\n", "Total: 31 cobaias\nTotal de coelhos: 10\nTotal de ratos: 6\nTotal de sapos: 15\nPercentual de coelhos: 32.26 %\nPercentual de ratos: 19.35 %\nPercentual de sapos: 48.39 %\n")],
        1103: [("1 5 3 5\n23 59 0 34\n21 33 21 10\n0 0 0 0\n", "120\n35\n1417\n")],
        1114: [("2200\n1020\n2002\n", "Senha Invalida\nSenha Invalida\nAcesso Permitido\n")],
        1117: [("-3.5\n3.5\n11.0\n10.0\n", "nota invalida\nnota invalida\nmedia = 6.75\n")],
        1154: [("34\n56\n44\n23\n-2\n", "39.25\n"), ("-1\n", "")],
        1158: [("2\n4 3\n-5 2\n", "21\n-8\n")],
        1161: [("4 4\n0 0\n0 2\n", "48\n2\n3\n")],
        1164: [("4\n6\n5\n28\n0\n", "6 eh perfeito\n5 nao eh perfeito\n28 eh perfeito\n0 nao eh perfeito\n")],
        1165: [("4\n1\n2\n8\n7\n", "1 nao eh primo\n2 eh primo\n8 nao eh primo\n7 eh primo\n")],
        1168: [("3\n115380\n2819311\n23456\n", "27 leds\n29 leds\n25 leds\n")],
        1176: [("3\n0\n4\n60\n", "Fib(0) = 0\nFib(4) = 3\nFib(60) = 1548008755920\n")],
        1180: [("5\n10 20 3 15 8\n", "Menor valor: 3\nPosicao: 2\n")],
        1198: [("10 14\n100 200\n", "4\n100\n")],
        1221: [("3\n1\n2\n123321\n", "Not Prime\nPrime\nNot Prime\n")],
        1542: [("3 16 5\n0\n", "120 paginas\n")],
        1987: [("3 123\n10 9999999999\n", "6 sim\n90 sim\n")],
        2003: [("7:10\n5:00\n", "Atraso maximo: 10\nAtraso maximo: 0\n")],
        2006: [("1\n1 2 3 2 1\n", "2\n")],
    }

    compiled = 0
    tested = 0
    with tempfile.TemporaryDirectory() as td:
        tmp = Path(td)
        for src in files:
            pid = int(src.name.split("_", 1)[0])
            out = tmp / f"p{pid}"
            res = run_cmd([CXX, *CXX_FLAGS, str(src), "-o", str(out)])
            if res.returncode != 0 or res.stderr.strip():
                fc.fail(f"{src.relative_to(REPO_ROOT)}: {res.stderr.strip()}")
                continue
            compiled += 1
            for inp, expected in tests.get(pid, []):
                run_res = run_cmd([str(out)], stdin_data=inp)
                if run_res.returncode != 0 or run_res.stdout != expected:
                    fc.fail(
                        f"beecrowd {pid} mismatch for {inp!r}: "
                        f"expected {expected!r}, got {run_res.stdout!r}"
                    )
                else:
                    tested += 1

    fc.ok(f"Compiled {compiled}/{len(files)} beecrowd C++17 solutions (0 warnings).")
    fc.ok(f"Passed {tested} sample/regression I/O assertions across {len(tests)} problems.")


def verify_beecrowd_python(fc: FailureCollector) -> None:
    print("\n== 3. beecrowd Python 3 Notebook ==")
    nb_path = REPO_ROOT / "competitive-programming" / "beecrowd" / "python" / "1000-1037-beginner.ipynb"
    if not nb_path.exists():
        fc.fail(f"Missing notebook: {nb_path}")
        return

    nb = json.loads(nb_path.read_text(encoding="utf-8"))
    if nb.get("nbformat") != 4:
        fc.fail(f"Expected nbformat 4, got {nb.get('nbformat')}")
    code_cells = [c for c in nb.get("cells", []) if c.get("cell_type") == "code"]
    if len(code_cells) != 25:
        fc.fail(f"Expected 25 code cells, found {len(code_cells)}")

    tests: Dict[str, Tuple[str, str]] = {
        "py-1000": ("", "Hello World!\n"),
        "py-1001": ("10\n9\n", "X = 19\n"),
        "py-1002": ("2.00\n", "A=12.5664\n"),
        "py-1003": ("30\n10\n", "SOMA = 40\n"),
        "py-1004": ("3\n9\n", "PROD = 27\n"),
        "py-1005": ("5.0\n7.1\n", "MEDIA = 6.43182\n"),
        "py-1006": ("5.0\n6.0\n7.0\n", "MEDIA = 6.3\n"),
        "py-1007": ("5\n6\n7\n8\n", "DIFERENCA = -26\n"),
        "py-1008": ("25\n100\n5.50\n", "NUMBER = 25\nSALARY = U$ 550.00\n"),
        "py-1009": ("JOAO\n500.00\n1230.30\n", "TOTAL = R$ 684.54\n"),
        "py-1010": ("12 1 5.30\n16 2 5.10\n", "VALOR A PAGAR: R$ 15.50\n"),
        "py-1011": ("3\n", "VOLUME = 113.097\n"),
        "py-1012": ("3.0 4.0 5.2\n", "TRIANGULO: 7.800\nCIRCULO: 84.949\nTRAPEZIO: 18.200\nQUADRADO: 16.000\nRETANGULO: 12.000\n"),
        "py-1013": ("7 14 106\n", "106 eh o maior\n"),
        "py-1014": ("500\n35.0\n", "14.286 km/l\n"),
        "py-1015": ("1.0 7.0\n5.0 9.0\n", "4.4721\n"),
        "py-1016": ("30\n", "60 minutos\n"),
        "py-1017": ("10\n85\n", "70.833\n"),
        "py-1018": ("576\n", "576\n5 nota(s) de R$ 100,00\n1 nota(s) de R$ 50,00\n1 nota(s) de R$ 20,00\n0 nota(s) de R$ 10,00\n1 nota(s) de R$ 5,00\n0 nota(s) de R$ 2,00\n1 nota(s) de R$ 1,00\n"),
        "py-1019": ("556\n", "0:9:16\n"),
        "py-1020": ("400\n", "1 ano(s)\n1 mes(es)\n5 dia(s)\n"),
        "py-1021": ("576.73\n", (
            "NOTAS:\n5 nota(s) de R$ 100.00\n1 nota(s) de R$ 50.00\n1 nota(s) de R$ 20.00\n"
            "0 nota(s) de R$ 10.00\n1 nota(s) de R$ 5.00\n0 nota(s) de R$ 2.00\n"
            "MOEDAS:\n1 moeda(s) de R$ 1.00\n1 moeda(s) de R$ 0.50\n0 moeda(s) de R$ 0.25\n"
            "2 moeda(s) de R$ 0.10\n0 moeda(s) de R$ 0.05\n3 moeda(s) de R$ 0.01\n"
        )),
        "py-1035": ("2 3 2 6\n", "Valores aceitos\n"),
        "py-1036": ("10.0 20.1 5.1\n", "R1 = -0.29788\nR2 = -1.71212\n"),
        "py-1037": ("25.01\n", "Intervalo (25,50]\n"),
    }

    passed = 0
    for cell in code_cells:
        cid = cell.get("id", "")
        src = "".join(cell.get("source", []))
        if cid not in tests:
            fc.fail(f"No verification case defined for notebook cell {cid!r}")
            continue
        inp, expected = tests[cid]
        buf = io.StringIO()
        inp_iter = iter(inp.splitlines())

        def fake_input() -> str:
            return next(inp_iter)

        ns: Dict[str, object] = {"__name__": "__main__", "input": fake_input}
        try:
            with redirect_stdout(buf):
                exec(compile(src, f"{nb_path.name}:{cid}", "exec"), ns)
        except Exception as exc:
            fc.fail(f"Cell {cid} raised {type(exc).__name__}: {exc}")
            continue

        got = buf.getvalue()
        if got != expected:
            fc.fail(f"Cell {cid} mismatch: expected {expected!r}, got {got!r}")
        else:
            passed += 1

    fc.ok(f"Validated & passed {passed}/{len(code_cells)} Python 3 notebook cells.")


def verify_links(fc: FailureCollector) -> None:
    print("\n== 4. Markdown Relative Links ==")
    md_files = sorted(REPO_ROOT.rglob("*.md"))
    link_re = re.compile(r'\[[^\]]*\]\(([^)]+)\)')
    checked = 0
    for md in md_files:
        text = md.read_text(encoding="utf-8")
        # Ignore links inside fenced code blocks
        text_no_code = re.sub(r'```.*?```', '', text, flags=re.S)
        for raw_target in link_re.findall(text_no_code):
            target = raw_target.strip()
            if not target or target.startswith(("http://", "https://", "mailto:", "#")):
                continue
            path_part = unquote(target.split("#", 1)[0])
            if not path_part:
                continue
            resolved = (md.parent / path_part).resolve()
            checked += 1
            if not resolved.exists():
                fc.fail(f"Broken link in {md.relative_to(REPO_ROOT)} -> {raw_target}")
    fc.ok(f"Checked {checked} relative links across {len(md_files)} Markdown files.")


def verify_assets(fc: FailureCollector) -> None:
    print("\n== 5. PDF Books & Cisco Packet Tracer Labs ==")
    expected_pdfs = [
        "c-programming-tutorial.pdf",
        "clean-code-handbook-leetcode-50-interview-questions.pdf",
        "data-structures-and-algorithms-tutorial.pdf",
        "dawn-of-programming-contest-2015.pdf",
        "goodrich-dsa-in-java-wiley-2014.pdf",
        "java-programming-course-description.pdf",
        "oop-vs-object-based-programming.pdf",
    ]
    books_dir = REPO_ROOT / "resources" / "books"
    for name in expected_pdfs:
        p = books_dir / name
        if not p.is_file() or p.stat().st_size == 0:
            fc.fail(f"Missing or empty PDF: {p.relative_to(REPO_ROOT)}")
    fc.ok(f"Verified {len(expected_pdfs)} PDF books in resources/books/.")

    expected_pkts = [
        "topologies/bus-topology.pkt",
        "topologies/hybrid-topology.pkt",
        "topologies/mesh-topology.pkt",
        "topologies/ring-topology.pkt",
        "topologies/star-topology.pkt",
        "routing-labs/lab-08-basic-router-config.pkt",
        "routing-labs/lab-09-static-routing.pkt",
        "routing-labs/lab-10-rip-v1-routing.pkt",
    ]
    cisco_dir = REPO_ROOT / "networking" / "cisco-packet-tracer"
    for rel in expected_pkts:
        p = cisco_dir / rel
        if not p.is_file() or p.stat().st_size == 0:
            fc.fail(f"Missing or empty PKT: {p.relative_to(REPO_ROOT)}")
    fc.ok(f"Verified {len(expected_pkts)} Cisco Packet Tracer .pkt labs.")


def main() -> int:
    parser = argparse.ArgumentParser(description="Verify the CodingStore repository.")
    parser.add_argument(
        "--only",
        choices=["programs", "beecrowd-cpp", "beecrowd-python", "links", "assets"],
        help="Run a single verification section.",
    )
    args = parser.parse_args()

    fc = FailureCollector()
    sections = {
        "programs": verify_programs,
        "beecrowd-cpp": verify_beecrowd_cpp,
        "beecrowd-python": verify_beecrowd_python,
        "links": verify_links,
        "assets": verify_assets,
    }

    if args.only:
        sections[args.only](fc)
    else:
        for fn in sections.values():
            fn(fc)

    print()
    if fc.failures:
        print(f"VERIFICATION FAILED ({len(fc.failures)} issue(s)).")
        return 1
    print("ALL CHECKS PASSED.")
    return 0


if __name__ == "__main__":
    sys.exit(main())
