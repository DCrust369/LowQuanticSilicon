# LowQuanticSilicon

Projeto experimental que modela e executa conceitos de uma **linguagem/mini computador quântico sobre hardware clássico**, buscando alta performance ao combinar camadas de **alto nível (*high-level*)** com lógica pesada em **baixo nível (*low-level*)**.

## Visão Geral

A proposta do **LowQuanticSilicon** é explorar como abstrações quânticas e modelagem matemática de alto nível podem trabalhar em conjunto com implementações de baixo nível focadas em desempenho e controle direto de memória/hardware em um computador clássico:

* **Camada High-Level:** abstrações da linguagem, formulação matemática, experimentação de circuitos/estados quânticos (incluindo scripts Python e integração com Qiskit)[cite: 1].
* **Camada Low-Level:** lógica pesada, cálculos intensivos, estruturas de dados, campos de bits e rotinas próximas ao hardware em **C**, **C++** e **Rust**[cite: 1].
* **Orquestração & Linguagem:** integração entre módulos em **Go**, **C**, **C++**, **Rust** e **Python**, coordenados por `Makefile`[cite: 1].

> **Nota técnica:** Por rodar em um computador clássico, o projeto simula/abstrai comportamentos e operações quânticas em hardware convencional — ideal para prototipagem de linguagem, arquitetura híbrida e estudos de desempenho.

## Estrutura do Repositório

* `Makefile` — automação de build e execução na raiz do projeto[cite: 1].
* `main.c`, `main.go`, `std.rs` — pontos de entrada e experimentos em C, Go e Rust[cite: 1].
* `Quantic/` — módulos, headers e scripts do núcleo quântico/matemático (`BigBang.py`, `quantic.py`, `qubit.py`, `library.py`, `qubit.cpp`, `qiskit.c`, `qiskit.h`, `low.h`, `math.hpp`, `Makefile`)[cite: 1].
* `.gitignore` — ignora ambientes virtuais (`env/`), artefatos de build e arquivos temporários[cite: 1].

## Como Usar

1. **Ambiente Python (com Qiskit):** garanta que o ambiente virtual (`env/`) esteja configurado com o Qiskit instalado[cite: 1].
2. **Build e execução:** utilize o `Makefile` no terminal para compilar os módulos nativos e rodar os scripts correspondentes.

```bash
make
