#ifndef __SIGNAL_H__
#define __SIGNAL_H__

#include <sys/types.h>

#define SIGHUP 1
#define SIGINT 2
#define SIGQUIT 3
#define SIGILL 4
#define SIGTRAP 5
#define SIGABRT 6
#define SIGBUS 7
#define SIGFPE 8
#define SIGKILL 9
#define SIGUSR1 10
#define SIGSEGV 11
#define SIGUSR2 12
#define SIGPIPE 13
#define SIGALRM 14
#define SIGTERM 15
#define SIGCHLD 16
#define SIGCONT 17
#define SIGSTOP 18
#define SIGTSTP 19
#define SIGTTIN 20
#define SIGTTOU 21
#define SIGURG 22
#define SIGXCPU 23
#define SIGXFSZ 24
#define SIGVTALRM 25
#define SIGPROF 26
#define SIGPOLL 27
#define SIGSYS 28
#define SIGRTMIN 29
#define SIGRTMAX 36
#define SIGCOUNT 37
#define SIG_DFL ((void (*)(int))0)
#define SIG_IGN ((void (*)(int))1)
#define SIG_ERR ((void (*)(int))-1)
#ifdef __cplusplus
extern "C" {
#endif
void (*signal(int sig, void (*func)(int)))(int);
int raise(int sig);
int kill(pid_t pid, int sig);
#ifdef __cplusplus
}
#endif

#endif // __SIGNAL_H__