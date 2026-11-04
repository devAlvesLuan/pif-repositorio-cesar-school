
#include <stdio.h>

int main () {
    int valor, entregue, troco;
    int cem, cinquenta, vinte, dez, cinco, dois;

    printf("Digite o valor a pagar: ");
    scanf("%d", &valor);

    printf("Digite o valor entregue pelo cliente: ");
    scanf("%d", &entregue);

    if (entregue < valor) {
        printf("Erro: valor entregue insuficiente!\n");
    } else {
        troco = entregue - valor;

        cem = troco / 100;
        troco = troco % 100;

        cinquenta = troco / 50;
        troco = troco % 50;

        vinte = troco / 20;
        troco = troco % 20;

        dez = troco / 10;
        troco = troco % 10;

        cinco = troco / 5;
        troco = troco % 5;

        dois = troco / 2;
        troco = troco % 2;

        printf("Troco:\n");
        printf("Cedulas de R$ 100: %d\n", cem);
        printf("Cedulas de R$ 50: %d\n", cinquenta);
        printf("Cedulas de R$ 20: %d\n", vinte);
        printf("Cedulas de R$ 10: %d\n", dez);
        printf("Cedulas de R$ 5: %d\n", cinco);
        printf("Cedulas de R$ 2: %d\n", dois);

        if (troco > 0) {
            printf("Valor restante que nao pode ser representado pelas cedulas: R$ %d\n", troco);
        }
    }

    return 0;
}
