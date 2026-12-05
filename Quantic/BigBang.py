import numpy as np
from qiskit import QuantumCircuit, qasm2
from qiskit_aer import AerSimulator

def criar_simulador_big_bang(num_qubits=5):
    # 1. Criando o circuito quântico
    qc = QuantumCircuit(num_qubits, num_qubits)

    # FASE 1: Singularidade (O ponto zero)
    # Todos os qubits começam em |0> por padrão.

    # FASE 2: Big Bang & Inflação Cósmica (Superposição + Emaranhamento)
    qc.h(0)  # O "estouro" inicial: cria superposição no ponto de origem
    for i in range(num_qubits - 1):
        qc.cx(i, i + 1)  # Inflação rápida: emaranha o espaço em cadeia

    # FASE 3: Expansão & Resfriamento Cósmico (Evolução de Fase e Termodinâmica)
    for i in range(num_qubits):
        # Usamos numpy para calcular os ângulos de resfriamento
        angulo_fase = np.pi / (i + 2)
        qc.rz(angulo_fase, i)
        qc.rx(np.pi / 4, i)

    # FASE 4: O Colapso / Medição
    qc.measure_all(add_bits=False)

    return qc

# --- EXECUTANDO O MUNDO QUÂNTICO ---

num_qubits = 5
circuito = criar_simulador_big_bang(num_qubits)

# Exportando o circuito diretamente para OpenQASM 2.0
qasm_str = qasm2.dumps(circuito)

print("=== CÓDIGO OPENQASM 2.0 GERADO ===")
print(qasm_str)

# Executando a simulação no AerSimulator (que roda otimizado em C++)
simulador = AerSimulator()
job = simulador.run(circuito, shots=1024)
resultado = job.result()
contagens = resultado.get_counts()

print("\n=== RESULTADO DAS MEDIÇÕES CÓSMICAS (1024 Shots) ===")
for estado, freq in contagens.items():
    print(f"Estado do Universo [{estado}]: {freq} ocorrências ({freq/1024*100:.2f}%)")