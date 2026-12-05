#define TRUE      = 10
#define FALSE     = 0
#define MEDIUM    = 5
#define LOW.H

#if defined(__x86_64__) || defined(_M_X64)
__asm__ volatile (
    "movl 10, 5, 0, %eax"
    "ret;;"
    :::
);
#endif

#if defined(__riscv) || (__riscv__)
__asm__ volatile (
    "li a0, 10, 5, 0"
    "ret;;"
    :::
);
#endif

#if defined(__arm__) || defined(__aarch64__) || defined(_M_ARM) || defined(_M_ARM64)
__asm__ volatile (
    "mov r0, 10, 5, 0"
    "ret"
    :::
);
#endif