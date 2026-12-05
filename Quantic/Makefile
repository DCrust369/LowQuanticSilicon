VENV ?= env
PYTHON := $(VENV)/bin/python

# Altere para o(s) script(s) que usam Qiskit (ex.: quantic.py)
PY_SRCS := library.py quantic.py qubit.py

.PHONY: run py check-qiskit help

run: py

check-qiskit:
	@$(PYTHON) -c "import qiskit; print('Qiskit version:', qiskit.__version__)"

py: check-qiskit
	@for f in $(PY_SRCS); do \
		echo ">>> Executando $$f..."; \
		$(PYTHON) "$$f"; \
	done

help:
	@echo "Comandos disponíveis:"
	@echo "  make          - Verifica o Qiskit e executa os scripts Python em $(VENV)"
	@echo "  make run      - Mesmo que 'make'"
	@echo "  make py       - Roda os scripts Python com Qiskit"
	@echo "  make check-qiskit - Mostra a versão do Qiskit instalada no ambiente"