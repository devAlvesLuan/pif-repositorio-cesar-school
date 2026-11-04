#include <stdio.h>

int main () {
    float valor;
    int cod_estado;

    printf("Digite o valor do produto: R$ ");
    scanf("%f", &valor);

    printf("Digite o código do estado de destino:\n");
    printf("1 - MG\n");
    printf("2 - SP\n");
    printf("3 - RJ\n");
    printf("4 - MS\n");
    printf(">> ");
    scanf("%d", &cod_estado);

    switch (cod_estado) {
        case 1:
            valor *= 1.07;
            printf("Valor final para MG: R$ %.2f\n", valor);
            break;
        case 2:
            valor *= 1.12;
            printf("Valor final para SP: R$ %.2f\n", valor);
            break;
        case 3:
            valor *= 1.15;
            printf("Valor final para RJ: R$ %.2f\n", valor);
            break;
        case 4:
            valor *= 1.08;
            printf("Valor final para MS: R$ %.2f\n", valor);
            break;
        default:
            printf("Erro: Código de estado inválido!\n");
    }

    return 0;
}