#include <stdio.h>

int somaDigitos(int n){
    if (n < 10){
        return n;
    }

    return (n % 10) + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0){
        return 1;
    }

    return base * potencia(base, exp - 1);
}

int main(void) {
    int numeros = 1234, base = 2, exp = 4;

    printf("Soma dos digitos de %d: %d\n", numeros,somaDigitos(numeros));
    printf("%d elevado a %d: %ld\n", base, exp, potencia(base, exp));

    return 0;
}