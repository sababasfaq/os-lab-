// pid_sum.c
#include <stdio.h>
#include <unistd.h>

int sumOfDigits(int n) {
    int sum = 0;

    while (n > 0) {
        sum += n % 10;
        n = n / 10;
    }

    return sum;
}

int main() {
    int pid = getpid();

    printf("PID = %d\n", pid);

    int sum = sumOfDigits(pid);
    printf("Sum of digits = %d\n", sum);

    return 0;
}