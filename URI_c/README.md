# beecrowd C / C++ Solutions

A collection of **115** competitive programming solutions for **beecrowd** (formerly **URI Online Judge**).

- **Judge Platform:** [beecrowd](https://judge.beecrowd.com/en)
- **Language Note:** All files use the `.cpp` extension and C++ headers (`<bits/stdc++.h>`, `<iostream>`, `<cstdio>`, or `<stdio.h>`), primarily using C-style `scanf` / `printf` I/O.

---

## Compilation & Usage

Compile any solution with GCC (`g++`):

```bash
g++ -std=c++17 -O2 -Wall "1001 - Extremely Basic.cpp" -o solution
./solution
```

> [!NOTE]
> Many solutions include `<bits/stdc++.h>`, which is standard in GNU GCC (`g++`). On macOS, Apple `clang++` does not ship `<bits/stdc++.h>` by default — install GCC via Homebrew (`brew install gcc`, then compile with `g++-14` or the installed version) or compile in a Linux/GCC environment.

---

## Recent Updates

- Updated platform documentation and problem references from **URI Online Judge** (`urionlinejudge.com.br`) to **beecrowd** (`judge.beecrowd.com`).
- Fixed bugs in `1021` (cent rounding precision), `1035` (`C > 0 && D > 0` check), `1036` (discriminant and `a != 0` guard), `1094` (`%%` format specifier in `printf`), `1114` (EOF-safe password loop), `1117` (inclusive `0` score check), `1158` (negative odd starting values), `1165` & `1221` (`<= 1` primality handling), `1176` (`memset` buffer size), and `1542` (logical `&&` and EOF check).
- Cleaned up unused variables, missing `return 0;` statements, indentation warnings, and EOF-unsafe `scanf` loops so all **115** files compile with zero `-Wall` warnings.

---

## Category Breakdown

| Category | Count |
| :--- | :---: |
| Beginner | 99 |
| Ad-Hoc | 10 |
| Mathematics | 5 |
| Strings | 1 |
| **Total** | **115** |

---

## Learning Resources

- **C++ Reference:** [cppreference.com](https://en.cppreference.com/)
- **Programiz:** [Learn C Programming](https://www.programiz.com/c-programming) | [Learn C++ Programming](https://www.programiz.com/cpp-programming)
- **GeeksforGeeks:** [C Programming Language](https://www.geeksforgeeks.org/c-programming-language/)
- *Historical note:* `programmingsimplified.com` (referenced in the original 2021 README) is no longer active.

---

## Problem Index

| ID | Problem Title | Category | Solution File | Problem Link |
| :---: | :--- | :--- | :--- | :--- |
| 1001 | Extremely Basic | Beginner | [1001 - Extremely Basic.cpp](1001%20-%20Extremely%20Basic.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1001) |
| 1002 | Area of a Circle | Beginner | [1002 - Area of a Circle.cpp](1002%20-%20Area%20of%20a%20Circle.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1002) |
| 1003 | Simple Sum | Beginner | [1003 - Simple Sum.cpp](1003%20-%20Simple%20Sum.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1003) |
| 1004 | Simple Product | Beginner | [1004 - Simple Product.cpp](1004%20-%20Simple%20Product.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1004) |
| 1005 | Average 1 | Beginner | [1005 - Average 1.cpp](1005%20-%20Average%201.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1005) |
| 1006 | Average 2 | Beginner | [1006 - Average 2.cpp](1006%20-%20Average%202.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1006) |
| 1007 | Difference | Beginner | [1007 - Difference.cpp](1007%20-%20Difference.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1007) |
| 1008 | Salary | Beginner | [1008 - Salary.cpp](1008%20-%20Salary.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1008) |
| 1009 | Salary with Bonus | Beginner | [1009 - Salary with Bonus.cpp](1009%20-%20Salary%20with%20Bonus.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1009) |
| 1010 | Simple Calculate | Beginner | [1010 - Simple Calculate.cpp](1010%20-%20Simple%20Calculate.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1010) |
| 1011 | Sphere | Beginner | [1011 - Sphere.cpp](1011%20-%20Sphere.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1011) |
| 1012 | Area | Beginner | [1012 - Area.cpp](1012%20-%20Area.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1012) |
| 1013 | The Greatest | Beginner | [1013 - The Greatest.cpp](1013%20-%20The%20Greatest.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1013) |
| 1014 | Consumption | Beginner | [1014 - Consumption.cpp](1014%20-%20Consumption.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1014) |
| 1015 | Distance Between Two Points | Beginner | [1015 - Distance Between Two Points.cpp](1015%20-%20Distance%20Between%20Two%20Points.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1015) |
| 1016 | Distance | Beginner | [1016 - Distance.cpp](1016%20-%20Distance.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1016) |
| 1017 | Fuel Spent | Beginner | [1017 - Fuel Spent.cpp](1017%20-%20Fuel%20Spent.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1017) |
| 1018 | Banknotes | Beginner | [1018 - Banknotes.cpp](1018%20-%20Banknotes.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1018) |
| 1019 | Time Conversion | Beginner | [1019 - Time Conversion.cpp](1019%20-%20Time%20Conversion.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1019) |
| 1020 | Age in Days | Beginner | [1020 - Age in Days.cpp](1020%20-%20Age%20in%20Days.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1020) |
| 1021 | Banknotes and Coins | Beginner | [1021 - Banknotes and Coins.cpp](1021%20-%20Banknotes%20and%20Coins.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1021) |
| 1035 | Selection Test 1 | Beginner | [1035 - Selection Test 1.cpp](1035%20-%20Selection%20Test%201.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1035) |
| 1036 | Bhaskara's Formula | Beginner | [1036 - Bhaskara's Formula.cpp](1036%20-%20Bhaskara%27s%20Formula.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1036) |
| 1037 | Interval | Beginner | [1037 - Interval.cpp](1037%20-%20Interval.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1037) |
| 1038 | Snack | Beginner | [1038 - Snack.cpp](1038%20-%20Snack.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1038) |
| 1041 | Coordinates of a Point | Beginner | [1041 - Coordinates of a Point.cpp](1041%20-%20Coordinates%20of%20a%20Point.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1041) |
| 1042 | Simple Sort | Beginner | [1042 - Simple Sort.cpp](1042%20-%20Simple%20Sort.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1042) |
| 1043 | Triangle | Beginner | [1043 - Triangle.cpp](1043%20-%20Triangle.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1043) |
| 1044 | Multiples | Beginner | [1044 - Multiples.cpp](1044%20-%20Multiples.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1044) |
| 1045 | Triangle Types | Beginner | [1045 - Triangle Types.cpp](1045%20-%20Triangle%20Types.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1045) |
| 1046 | Game Time | Beginner | [1046 - Game Time.cpp](1046%20-%20Game%20Time.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1046) |
| 1047 | Game Time with Minutes | Beginner | [1047 - Game Time with Minutes.cpp](1047%20-%20Game%20Time%20with%20Minutes.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1047) |
| 1048 | Salary Increase | Beginner | [1048 - Salary Increase.cpp](1048%20-%20Salary%20Increase.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1048) |
| 1049 | Animal | Beginner | [1049 - Animal.cpp](1049%20-%20Animal.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1049) |
| 1050 | DDD | Beginner | [1050 - DDD.cpp](1050%20-%20DDD.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1050) |
| 1051 | Taxes | Beginner | [1051 - Taxes.cpp](1051%20-%20Taxes.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1051) |
| 1052 | Month | Beginner | [1052 - Month.cpp](1052%20-%20Month.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1052) |
| 1059 | Even Numbers | Beginner | [1059 - Even Numbers.cpp](1059%20-%20Even%20Numbers.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1059) |
| 1060 | Positive Numbers | Beginner | [1060 - Positive Numbers.cpp](1060%20-%20Positive%20Numbers.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1060) |
| 1064 | Positives and Average | Beginner | [1064 - Positives and Average.cpp](1064%20-%20Positives%20and%20Average.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1064) |
| 1065 | Even Between five Numbers | Beginner | [1065 - Even Between five Numbers.cpp](1065%20-%20Even%20Between%20five%20Numbers.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1065) |
| 1066 | Even, Odd, Positive and Negative | Beginner | [1066 - Even, Odd, Positive and Negative.cpp](1066%20-%20Even%2C%20Odd%2C%20Positive%20and%20Negative.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1066) |
| 1067 | Odd Numbers | Beginner | [1067 - Odd Numbers.cpp](1067%20-%20Odd%20Numbers.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1067) |
| 1070 | Six Odd Numbers | Beginner | [1070 - Six Odd Numbers.cpp](1070%20-%20Six%20Odd%20Numbers.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1070) |
| 1071 | Sum of Consecutive Odd Numbers I | Beginner | [1071 - Sum of Consecutive Odd Numbers I.cpp](1071%20-%20Sum%20of%20Consecutive%20Odd%20Numbers%20I.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1071) |
| 1072 | Interval 2 | Beginner | [1072 - Interval 2.cpp](1072%20-%20Interval%202.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1072) |
| 1073 | Even Square | Beginner | [1073 - Even Square.cpp](1073%20-%20Even%20Square.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1073) |
| 1074 | Even or Odd | Beginner | [1074 - Even or Odd.cpp](1074%20-%20Even%20or%20Odd.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1074) |
| 1075 | Remaining 2 | Beginner | [1075 - Remaining 2.cpp](1075%20-%20Remaining%202.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1075) |
| 1078 | Multiplication Table | Beginner | [1078 - Multiplication Table.cpp](1078%20-%20Multiplication%20Table.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1078) |
| 1079 | Weighted Averages | Beginner | [1079 - Weighted Averages.cpp](1079%20-%20Weighted%20Averages.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1079) |
| 1080 | Highest and Position | Beginner | [1080 - Highest and Position.cpp](1080%20-%20Highest%20and%20Position.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1080) |
| 1094 | Experiments | Beginner | [1094 - Experiments.cpp](1094%20-%20Experiments.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1094) |
| 1095 | Sequence IJ 1 | Beginner | [1095 - Sequence IJ 1.cpp](1095%20-%20Sequence%20IJ%201.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1095) |
| 1096 | Sequence IJ 2 | Beginner | [1096 - Sequence IJ 2.cpp](1096%20-%20Sequence%20IJ%202.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1096) |
| 1097 | Sequence IJ 3 | Beginner | [1097 - Sequence IJ 3.cpp](1097%20-%20Sequence%20IJ%203.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1097) |
| 1099 | Sum of Consecutive Odd Numbers II | Beginner | [1099 - Sum of Consecutive Odd Numbers II.cpp](1099%20-%20Sum%20of%20Consecutive%20Odd%20Numbers%20II.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1099) |
| 1101 | Sequence of Numbers and Sum | Beginner | [1101 - Sequence of Numbers and Sum.cpp](1101%20-%20Sequence%20of%20Numbers%20and%20Sum.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1101) |
| 1103 | Alarm Clock | Ad-Hoc | [1103 - Alarm Clock.cpp](1103%20-%20Alarm%20Clock.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1103) |
| 1113 | Ascending and Descending | Beginner | [1113 - Ascending and Descending.cpp](1113%20-%20Ascending%20and%20Descending.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1113) |
| 1114 | Fixed Password | Beginner | [1114 - Fixed Password.cpp](1114%20-%20Fixed%20Password.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1114) |
| 1115 | Quadrant | Beginner | [1115 - Quadrant.cpp](1115%20-%20Quadrant.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1115) |
| 1116 | Dividing X by Y | Beginner | [1116 - Dividing X by Y.cpp](1116%20-%20Dividing%20X%20by%20Y.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1116) |
| 1117 | Score Validation | Beginner | [1117 - Score Validation.cpp](1117%20-%20Score%20Validation.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1117) |
| 1132 | Multiples of 13 | Beginner | [1132 - Multiples of 13.cpp](1132%20-%20Multiples%20of%2013.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1132) |
| 1133 | Rest of a Division | Beginner | [1133 - Rest of a Division.cpp](1133%20-%20Rest%20of%20a%20Division.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1133) |
| 1134 | Type of Fuel | Beginner | [1134 - Type of Fuel.cpp](1134%20-%20Type%20of%20Fuel.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1134) |
| 1142 | PUM | Beginner | [1142 - PUM.cpp](1142%20-%20PUM.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1142) |
| 1143 | Squared and Cubic | Beginner | [1143 - Squared and Cubic.cpp](1143%20-%20Squared%20and%20Cubic.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1143) |
| 1144 | Logical Sequence | Beginner | [1144 - Logical Sequence.cpp](1144%20-%20Logical%20Sequence.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1144) |
| 1145 | Logical Sequence 2 | Beginner | [1145 - Logical Sequence 2.cpp](1145%20-%20Logical%20Sequence%202.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1145) |
| 1146 | Growing Sequences | Beginner | [1146 - Growing Sequences.cpp](1146%20-%20Growing%20Sequences.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1146) |
| 1149 | Summing Consecutive Integers | Beginner | [1149 - Summing Consecutive Integers.cpp](1149%20-%20Summing%20Consecutive%20Integers.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1149) |
| 1151 | Easy Fibonacci | Beginner | [1151 - Easy Fibonacci.cpp](1151%20-%20Easy%20Fibonacci.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1151) |
| 1153 | Simple Factorial | Beginner | [1153 - Simple Factorial.cpp](1153%20-%20Simple%20Factorial.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1153) |
| 1154 | Ages | Beginner | [1154 - Ages.cpp](1154%20-%20Ages.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1154) |
| 1155 | S Sequence | Beginner | [1155 - S Sequence.cpp](1155%20-%20S%20Sequence.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1155) |
| 1156 | S Sequence II | Beginner | [1156 - S Sequence II.cpp](1156%20-%20S%20Sequence%20II.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1156) |
| 1157 | Divisors I | Beginner | [1157 - Divisors I.cpp](1157%20-%20Divisors%20I.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1157) |
| 1158 | Sum of Consecutive Odd Numbers III | Beginner | [1158 - Sum of Consecutive Odd Numbers III.cpp](1158%20-%20Sum%20of%20Consecutive%20Odd%20Numbers%20III.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1158) |
| 1159 | Sum of Consecutive Even Numbers | Beginner | [1159 - Sum of Consecutive Even Numbers.cpp](1159%20-%20Sum%20of%20Consecutive%20Even%20Numbers.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1159) |
| 1161 | Factorial Sum | Mathematics | [1161 - Factorial Sum.cpp](1161%20-%20Factorial%20Sum.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1161) |
| 1164 | Perfect Number | Beginner | [1164 - Perfect Number.cpp](1164%20-%20Perfect%20Number.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1164) |
| 1165 | Prime Number | Beginner | [1165 - Prime Number.cpp](1165%20-%20Prime%20Number.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1165) |
| 1168 | LED | Strings | [1168 - LED.cpp](1168%20-%20LED.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1168) |
| 1170 | Blobs | Mathematics | [1170 - Blobs.cpp](1170%20-%20Blobs.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1170) |
| 1172 | Array Replacement I | Beginner | [1172 - Array Replacement I.cpp](1172%20-%20Array%20Replacement%20I.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1172) |
| 1173 | Array fill I | Beginner | [1173 - Array fill I.cpp](1173%20-%20Array%20fill%20I.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1173) |
| 1174 | Array Selection I | Beginner | [1174 - Array Selection I.cpp](1174%20-%20Array%20Selection%20I.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1174) |
| 1175 | Array change I | Beginner | [1175 - Array change I.cpp](1175%20-%20Array%20change%20I.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1175) |
| 1176 | Fibonacci Array | Beginner | [1176 - Fibonacci Array.cpp](1176%20-%20Fibonacci%20Array.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1176) |
| 1177 | Array Fill II | Beginner | [1177 - Array Fill II.cpp](1177%20-%20Array%20Fill%20II.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1177) |
| 1178 | Array Fill III | Beginner | [1178 - Array Fill III.cpp](1178%20-%20Array%20Fill%20III.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1178) |
| 1180 | Lowest Number and Position | Beginner | [1180 - Lowest Number and Position.cpp](1180%20-%20Lowest%20Number%20and%20Position.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1180) |
| 1197 | Back to High School Physics | Mathematics | [1197 - Back to High School Physics.cpp](1197%20-%20Back%20to%20High%20School%20Physics.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1197) |
| 1198 | Hashmat the Brave Warrior | Mathematics | [1198 - Hashmat the Brave Warrior.cpp](1198%20-%20Hashmat%20the%20Brave%20Warrior.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1198) |
| 1221 | Fast Prime Number | Mathematics | [1221 - Fast Prime Number.cpp](1221%20-%20Fast%20Prime%20Number.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1221) |
| 1329 | Head or Tail | Ad-Hoc | [1329 - Head or Tail.cpp](1329%20-%20Head%20or%20Tail.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1329) |
| 1387 | Og | Ad-Hoc | [1387 - Og.cpp](1387%20-%20Og.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1387) |
| 1397 | Game of The Greatest | Ad-Hoc | [1397 - Game of The Greatest.cpp](1397%20-%20Game%20of%20The%20Greatest.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1397) |
| 1467 | Zero or One | Ad-Hoc | [1467 - Zero or One.cpp](1467%20-%20Zero%20or%20One.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1467) |
| 1534 | Array 123 | Beginner | [1534 - Array 123.cpp](1534%20-%20Array%20123.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1534) |
| 1542 | Reading Books | Ad-Hoc | [1542 - Reading Books.cpp](1542%20-%20Reading%20Books.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1542) |
| 1564 | Brazil World Cup | Beginner | [1564 - Brazil World Cup.cpp](1564%20-%20Brazil%20World%20Cup.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1564) |
| 1585 | Making Kites | Ad-Hoc | [1585 - Making Kites.cpp](1585%20-%20Making%20Kites.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1585) |
| 1589 | Bob Conduit | Beginner | [1589 - Bob Conduit.cpp](1589%20-%20Bob%20Conduit.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1589) |
| 1759 | Ho Ho Ho | Beginner | [1759 - Ho Ho Ho.cpp](1759%20-%20Ho%20Ho%20Ho.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1759) |
| 1796 | Brazilian Economy | Ad-Hoc | [1796 - Brazilian Economy.cpp](1796%20-%20Brazilian%20Economy.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1796) |
| 1866 | Bill | Beginner | [1866 - Bill.cpp](1866%20-%20Bill.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1866) |
| 1943 | Top N | Ad-Hoc | [1943 - Top N.cpp](1943%20-%20Top%20N.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1943) |
| 1959 | Regular Simple Polygons | Beginner | [1959 - Regular Simple Polygons.cpp](1959%20-%20Regular%20Simple%20Polygons.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1959) |
| 1985 | MacPRONALTS | Beginner | [1985 - MacPRONALTS.cpp](1985%20-%20MacPRONALTS.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1985) |
| 1987 | Divisibility by 3 | Ad-Hoc | [1987 - Divisibility by 3.cpp](1987%20-%20Divisibility%20by%203.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/1987) |
| 2003 | Sunday Morning | Beginner | [2003 - Sunday Morning.cpp](2003%20-%20Sunday%20Morning.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/2003) |
| 2006 | Identifying Tea | Beginner | [2006 - Identifying Tea.cpp](2006%20-%20Identifying%20Tea.cpp) | [View on beecrowd](https://judge.beecrowd.com/en/problems/view/2006) |
