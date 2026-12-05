#include <iostream>
#include <vector>
#include <complex>

class nummern {
private:
    uint8_t a = 0;
    uint16_t b = 1;
    uint32_t c = 3;
}; // <- O ponto e vírgula aqui é obrigatório em classes C++!

int main() {
    // 0 = NÃO, 1 = mais ou menos, 2 = SIM

    // --- 1. Testando o estado NÃO (0) ---
    uint8_t a = 0;

    if (a == 0) {
        std::cout << "Is correct! (Nao)\n"; 
    } else {
        std::cout << "ERROR!\n";
    }

    // Criamos o vetor quântico para o estado 0 (tamanho 1, por exemplo)
    std::vector<std::complex<double>> estado_a(1);


    // --- 2. Testando o estado MAIS OU MENOS (1) ---
    uint16_t b = 1;
    
    if (b == 1) { // Ajustado para verificar se é 1
        std::cout << "Is correct! (Mais ou menos)\n";
    } else {
        std::cout << "ERROR!\n";
    }
    
    // Nome alterado para estado_b para não duplicar a variável
    std::vector<std::complex<double>> estado_b(2);


    // --- 3. Testando o estado SIM (2) ---
    uint32_t c = 2;

    if (c == 2) {
        std::cout << "Is correct! (Sim)\n";
    } else {
        std::cout << "ERROR!\n";
    }
    
    // Nome alterado para estado_c
    std::vector<std::complex<double>> estado_c(4);

    return 0;
}