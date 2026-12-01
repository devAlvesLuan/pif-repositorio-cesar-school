#include <stdio.h>

void imprimirTabuleiro(char tab[3][3]) {

    for(int i = 0; i < 3; i++) {

        printf(" %c | %c | %c\n",
               tab[i][0],
               tab[i][1],
               tab[i][2]);

        if(i < 2)
            printf("-----------\n");
    }
}

char verificaVencedor(char tab[3][3]) {

    for(int i = 0; i < 3; i++) {

        if(tab[i][0] != ' ' &&
           tab[i][0] == tab[i][1] &&
           tab[i][1] == tab[i][2])
        {
            return tab[i][0];
        }
    }

    for(int j = 0; j < 3; j++) {

        if(tab[0][j] != ' ' &&
           tab[0][j] == tab[1][j] &&
           tab[1][j] == tab[2][j])
        {
            return tab[0][j];
        }
    }

    if(tab[0][0] != ' ' &&
       tab[0][0] == tab[1][1] &&
       tab[1][1] == tab[2][2])
    {
        return tab[0][0];
    }

    if(tab[0][2] != ' ' &&
       tab[0][2] == tab[1][1] &&
       tab[1][1] == tab[2][0])
    {
        return tab[0][2];
    }

    return ' ';
}

int main() {

    char tab[3][3];
    char jogador = 'X';
    int linha, coluna;
    int jogadas = 0;

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            tab[i][j] = ' ';
        }
    }

    while(1) {

        imprimirTabuleiro(tab);

        printf("\nJogador %c\n", jogador);
        printf("Linha e coluna: ");
        scanf("%d %d", &linha, &coluna);

        if(linha < 0 || linha > 2 ||
           coluna < 0 || coluna > 2 ||
           tab[linha][coluna] != ' ')
        {
            printf("Jogada invalida!\n");
            continue;
        }

        tab[linha][coluna] = jogador;
        jogadas++;

        char vencedor = verificaVencedor(tab);

        if(vencedor != ' ') {

            imprimirTabuleiro(tab);

            printf("\nJogador %c venceu!\n",
                   vencedor);

            break;
        }

        if(jogadas == 9) {

            imprimirTabuleiro(tab);

            printf("\nEmpate!\n");
            break;
        }

        if(jogador == 'X')
            jogador = 'O';
        else
            jogador = 'X';
    }

    return 0;
}