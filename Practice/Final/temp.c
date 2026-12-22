#include <stdio.h>

int functionA(int n); 

int main() {
    int fact = functionA(4);
    printf("Sum = %d\n", fact);
    return 0;
}

int functionA(int n) {
    if (n <= 1) {
        return 1;
    } else {
        printf("n = %d\n", n);
        return n * functionA(n - 1);
    }
}
