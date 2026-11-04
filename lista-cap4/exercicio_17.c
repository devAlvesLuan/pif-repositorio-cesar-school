#include <stdio.h>

int main () {
    float valor_total, valor_final;
    int operacao;

    printf("Digite o valor total da compra: ");
    scanf("%f", &valor_total);

    printf("Escolha a forma de pagamento:\n");
    printf("1 - À vista (10%% de desconto)\n");
    printf("2 - Parcelado em 3x (sem juros)\n");
    printf(">> ");
    scanf("%d", &operacao);

    switch (operacao) {
        case 1:
             valor_final = valor_total * 0.9; 
            printf("Valor a pagar à vista: R$ %.2f\n", valor_final);
            printf("Valor da comissão do vendedor (5%%): R$ %.2f\n", valor_final * 0.05);
            break;
        case 2:
            valor_final = valor_total / 3;
            printf("Valor a pagar parcelado em 3x : R$ %.2f (3 parcelas de R$ %.2f)\n", valor_total, valor_final);
            printf("Valor da comissão do vendedor (5%%): R$ %.2f\n", valor_total * 0.05);
            break;
        default:
            printf("Erro: Opção Inválida!.\n");
    }
}