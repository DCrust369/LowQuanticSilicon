from qiskit import QuantumCircuit
from qiskit_aer import AerSimulator
import numpy

qc = QuantumCircuit(3, 3)

creg(2)
qreg(2)

qc.h(0)

# 3. Mede o Qubit
qc.measure(0, 0)

print("--- Circuito Quântico ---")
print(qc.draw('text'))

# 5. Executa a simulação no seu próprio processador
sim = AerSimulator()
resultado = sim.run(qc, shots=1000).result()
contagens = resultado.get_counts()

print("\n--- Resultado da Medição ---")
print(contagens)

print("OK agora vamos as metricas")

math_creg = 3 - 2 + 5 - 4 - 3 - 2 + 3 + 2
math_qreg = 3 - 2 + 5 - 4 - 3 - 2 + 3 + 2

print("a conta deu em ", math_creg)
print("a outra deu em ", math_qreg)