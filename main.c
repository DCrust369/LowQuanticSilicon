#define POOL_MAX 100
#define POOL_MIN 1

// Definicao manual de int32_t sem usar stdint.h
typedef signed int int32_t;

int code(void) {
    int ls = 0;
    int err = 1;

    if (ls == 0) {
        (void)err; // evita warning de variavel nao usada
        return 0;
    } else {
        return err;
    }
}

typedef struct {
    int _int;

    float i8[8];
    float i16[16];
    float i32[32];
    float i64[64];

    int namespace[10];
    int class[20];
    float _float[25];
    float _asm[50];
    int _struct[30];
    int _if[15];
    float _else[14];
    int module[40];
    int _const[35];
} Keywords_t;

#define STATIC_CODE 1
#define MACHINE_CODE 0

struct {
    int static_code : 1; // Ocupa exatamente 1 bit
    int arena : 3;       // Ocupa 3 bits
    int : 0;             // Forca alinhamento (especial do C)
} eax;

int32_t add_asm(int32_t a, int32_t b) {
    int32_t resultado = 0;

#if defined(__i386__) // x86 32-bit
    __asm__ __volatile__ (
        "movl %[op1], %%eax \n\t"
        "addl %[op2], %%eax \n\t"
        "movl %%eax, %[res] \n\t"
        : [res] "=r" (resultado)
        : [op1] "r" (a), [op2] "r" (b)
        : "%eax"
    );

#elif defined(__arm__)
    __asm__ __volatile__ (
        "add %[res], %[op1], %[op2]"
        : [res] "=r" (resultado)
        : [op1] "r" (a), [op2] "r" (b)
    );

#elif defined(__riscv) && __riscv_xlen == 32
    __asm__ __volatile__ (
        "add %[res], %[op1], %[op2]"
        : [res] "=r" (resultado)
        : [op1] "r" (a), [op2] "r" (b)
    );

#elif defined(__mips__) && (_MIPS_SZLONG == 32 || __mips == 32)
    __asm__ __volatile__ (
        "addu %[res], %[op1], %[op2]"
        : [res] "=r" (resultado)
        : [op1] "r" (a), [op2] "r" (b)
    );

#else
    // Fallback em C puro caso o compilador nao suporte asm inline nesta arquitetura
    resultado = a + b;
#endif

    return resultado;
}

int main(void) {
    int status = code();
    int32_t soma = add_asm(10, 20);
    (void)soma;
    return status;
}