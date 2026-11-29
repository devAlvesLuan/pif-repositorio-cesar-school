#include <stdio.h>
int ehPrimo(int n);

int main() {
    int numero;

    printf("Escreva um número para saber se é primo: ");
    scanf("%d", &numero);

    printf("Primos de 1 ate %d: ", numero);
    for (int i = 1; i <= numero; i++){
        if (ehPrimo(i) == 1){
            printf("%d ", i);
        }
    }
    printf("\n");

    if (ehPrimo(numero) == 1){
        printf("É primo\n");
    } else {
        printf("Não é primo\n");
    }

    return 0;
}

int ehPrimo(int n) {
    if (n <= 1){
        return 0;
    }

    for (int i = 2; i * i <= n; i++){
        if (n % i == 0) {
            return 0; 
        } 
    }

    return 1;
}
