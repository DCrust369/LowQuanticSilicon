#define QISKIT.H

#include <complex.h>
#include <stddef.h>

/* Estrutura para representar um estado de Qubit ou Vetor de Estado */
typedef struct {
    double complex *data; // Array de amplitudes complexas
    size_t dim;           // Dimensão do vetor (ex: 2 para 1 qubit)
} QState;

/* Protótipo da função que calcula <bra|ket> */
double complex braket(const QState *bra, const QState *ket);

#endif /* QUANTUM_CORE_H */