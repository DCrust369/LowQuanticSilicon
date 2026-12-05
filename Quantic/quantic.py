from qiskit import QuantumCircuit
from qiskit_aer import AerSimulator

# 1. Cria um circuito com 1 Qubit e 1 Bit Clássico
qc = QuantumCircuit(1, 1)

# 2. Aplica a Porta de Hadamard (H) para colocar em sobreposição
qc.h(0)

# 3. Mede o Qubit
qc.measure(0, 0)

# 4. Exibe o circuito no terminal
print("--- Circuito Quântico ---")
print(qc.draw('text'))

# 5. Executa a simulação no seu próprio processador
sim = AerSimulator()
resultado = sim.run(qc, shots=1000).result()
contagens = resultado.get_counts()

print("\n--- Resultado da Medição ---")
print(contagens)