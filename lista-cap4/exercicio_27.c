
#include <stdio.h>

int main () {
    int horas;
    float valor;

    printf("Digite a quantidade de horas que o carro permaneceu: ");
    scanf("%d", &horas);

    if (horas <= 0) {
        printf("Erro: quantidade de horas invalida!\n");
    } else if (horas <= 2) {
        valor = horas * 2.00;
        printf("Tempo total: %d horas\n", horas);
        printf("Valor final: R$ %.2f\n", valor);
    } else if (horas <= 4) {
        valor = (2 * 2.00) + ((horas - 2) * 2.50);
        printf("Tempo total: %d horas\n", horas);
        printf("Valor final: R$ %.2f\n", valor);
    } else {
        valor = (2 * 2.00) + (2 * 2.50) + ((horas - 4) * 3.00);
        printf("Tempo total: %d horas\n", horas);
        printf("Valor final: R$ %.2f\n", valor);
    }

    return 0;
}
