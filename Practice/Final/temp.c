#include <stdio.h>

int functionA(int x,int n); 

int main() {
    int fact = functionA(2,3);
    printf("Power = %d\n", fact);
    return 0;
}

int functionA(int x,int n) {
    if (n <= 1) {
        return x;
    } else {
        printf("n = %d\n", n);
        return x * functionA(x, n - 1);
    }
}
