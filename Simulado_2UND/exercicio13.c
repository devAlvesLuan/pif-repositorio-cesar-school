/*
    Uma rede possui 4 lojas que
    vendem 3 produtos. Declare uma matriz int vendas[4][3], leia as quantidades vendidas de
    cada produto em cada loja e exiba o total vendido por loja e qual produto vendeu mais
    unidades no total da rede.
*/

#include <stdio.h>

int main() {
    int vendas[4][3];
    int totalProdutos[3] = {0, 0, 0};
    int maiorTotal;
    int i, j;

    for (i = 0; i < 4; i++) {
        printf("Loja %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            printf("Quantidade vendida do produto %d: ", j + 1);
            scanf("%d", &vendas[i][j]);
            totalProdutos[j] += vendas[i][j];
        }
    }

    printf("\nTotal vendido por loja:\n");
    for (i = 0; i < 4; i++) {
        int totalLoja = 0;
        for (j = 0; j < 3; j++) {
            totalLoja += vendas[i][j];
        }
        printf("Loja %d: %d unidades\n", i + 1, totalLoja);
    }

    maiorTotal = totalProdutos[0];
    for (j = 1; j < 3; j++) {
        if (totalProdutos[j] > maiorTotal) {
            maiorTotal = totalProdutos[j];
        }
    }

    printf("\nProduto(s) com maior venda total na rede (%d unidades):\n", maiorTotal);
    for (j = 0; j < 3; j++) {
        if (totalProdutos[j] == maiorTotal) {
            printf("Produto %d\n", j + 1);
        }
    }

    return 0;
}