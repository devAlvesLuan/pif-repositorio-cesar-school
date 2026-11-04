#include <stdio.h>

int main () {
    float lado_a, lado_b, lado_c;

    printf("Digite os três lados do triângulo (separe por espaço): ");
    scanf("%f %f %f", &lado_a, &lado_b, &lado_c);
    
    if (lado_a > (lado_b + lado_c) || lado_b > (lado_a + lado_c) || lado_c > (lado_a + lado_b)) {
        printf("Não é um triângulo.\n");

    } else {
        if (lado_a == lado_b && lado_b == lado_c) {
            printf("É um triângulo equilátero.\n");

        } else if (lado_a == lado_b || lado_a == lado_c || lado_b == lado_c) {
            printf("É um triângulo isósceles.\n");

        } else if (lado_a != lado_b && lado_a != lado_c && lado_b != lado_c) {
            printf("É um triângulo escaleno.\n");
        }
    }
    
    return 0;
}