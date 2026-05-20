// pid_rev.c
#include <stdio.h>
#include <unistd.h>

int reverseNumber(int n) {
    int rev = 0;

    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n = n / 10;
    }

    return rev;
}

int main() {
    int pid = getpid();

    printf("PID = %d\n", pid);

    int rev = reverseNumber(pid);
    printf("Reversed PID = %d\n", rev);

    return 0;
}