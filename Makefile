PYTHON ?= python3

.PHONY: help check verify-programs verify-beecrowd verify-python verify-links verify-assets clean

help: ## Show available repository targets
	@grep -E '^[a-zA-Z_-]+:.*?## .*$$' $(MAKEFILE_LIST) | awk 'BEGIN {FS = ":.*?## "}; {printf "  \033[36m%-18s\033[0m %s\n", $$1, $$2}'

check: ## Run the full verification suite (programs, beecrowd C++, Python notebook, links, assets)
	$(PYTHON) scripts/verify.py

verify-programs: ## Compile and smoke-test C, C++, and Java DSA programs
	$(PYTHON) scripts/verify.py --only programs

verify-beecrowd: ## Compile all 115 beecrowd C++17 solutions and run sample I/O tests
	$(PYTHON) scripts/verify.py --only beecrowd-cpp

verify-python: ## Validate and test all 25 Python 3 cells in the beecrowd notebook
	$(PYTHON) scripts/verify.py --only beecrowd-python

verify-links: ## Check all relative links across Markdown documentation
	$(PYTHON) scripts/verify.py --only links

verify-assets: ## Verify all PDF books and Cisco Packet Tracer labs are present
	$(PYTHON) scripts/verify.py --only assets

clean: ## Remove temporary build artifacts inside the repo
	find . -type f \( -name '*.class' -o -name '*.out' -o -name '*.o' -o -name '*.pyc' \) -delete
	find . -type d \( -name '__pycache__' -o -name '*.dSYM' -o -name '.ipynb_checkpoints' \) -exec rm -rf {} +
