#include <stdio.h>

int functionA(int n); 

int main() {
    int sum = functionA(2);
    printf("Sum = %d\n", sum);
    return 0;
}

int functionA(int n) {
    if (n <= 1) {
        return 1;
    } else {
        printf("n = %d\n", n);
        return n + functionA(n - 1);
    }
}
