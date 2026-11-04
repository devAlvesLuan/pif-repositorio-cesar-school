#include <math.h>
#include <stdio.h>

int main () {
    float a, b, c, delta;

    printf("Digite os coeficientes a, b e c da equação quadrática (separe por espaço): ");
    scanf("%f %f %f", &a, &b, &c);  

    if (a == 0) {
        printf("Não é uma equação quadrática.\n");
        return 1; 

    } else {
        delta = pow(b, 2) - 4 * a * c;

        if (delta < 0) {
            printf("A equação não possui raízes reais.\n");

        } else if (delta == 0) {
            float raiz = -b / (2 * a);
            printf("A equação possui uma raiz real: %.2f\n", raiz);

        } else {
            float raiz1 = (-b + sqrt(delta)) / (2 * a);
            float raiz2 = (-b - sqrt(delta)) / (2 * a);
            printf("A equação possui duas raízes reais: %.2f e %.2f\n", raiz1, raiz2);

        }
    }

    return 0;
}