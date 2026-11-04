#include <math.h>
#include <stdio.h>

int main() {
    int numero;
    double raiz, quadrado;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    if (numero >= 0) {
        raiz = sqrt(numero);
        printf("A raiz quadrada de %d é: %.2lf\n", numero, raiz);
    } else if (numero < 0) {
        quadrado = pow(numero, 2);
        printf("O quadrado de %d é: %.2lf\n", numero, quadrado);
    }

    return 0;
}