#include <signal.h>
#include <stddef.h>

void (*signal(int sig, void (*func)(int)))(int) {
    void(*ret)(int);
    __asm__ __volatile__(
        "int 0x80"
        : "=a"(ret)
        : "a"(42ull),
        "D"(sig),
        "S"(func)
        : "rcx", "r11", "memory"
    );
    return ret;
}
int raise(int sig) {
    int result;
    __asm__ __volatile__(
        "int 0x80\n\t"
        "mov rdi, rax\n\t"
        "mov rax, 41\n\t"
        "int 0x80\n\t"
        : "=a"(result)
        : "a"(3ull),
        "S"((size_t)sig)
        : "rdi", "rcx", "r11", "memory"
    );
    return result;
}
int kill(pid_t pid, int sig) {
    int result;
    __asm__ __volatile__(
        "int 0x80\n\t"
        : "=a"(result)
        : "a"(41ull),
        "D"((size_t)pid),
        "S"((size_t)sig)
        : "rcx", "r11", "memory"
    );
    return result;
}