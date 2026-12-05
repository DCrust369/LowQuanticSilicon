#include "qiskit.h"
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <math.h>


static uint32_t creg = 18; /* carrega 10 bits */
static uint32_t qreg = 10; /* carrega 4 qubits*/

uint32_t ALLOC_BITS_QUBITS(void)
{
    malloc(creg);
    malloc(qreg);
    printf("ok os bits classicos e os bit quânticos foram alocados\n");
} 

uint32_t measure(uint32_t qubit_idx, uint32_t clbit_idx)
{
    uint32_t creg = 10 + 8;
    uint32_t qreg = 3 + 7;
    
    return creg;
    return qreg;

    printf("And i return the %d\n", qreg);
    printf("And i return the%d\n", creg);
}

uint32_t freedom_everything(uint32_t load_qubits, uint32_t bits, uint32_t qubits)
{
    free(creg);
    free(qreg);
}