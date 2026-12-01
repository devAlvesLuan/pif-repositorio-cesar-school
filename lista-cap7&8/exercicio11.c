#include <stdio.h>

int main() {

    int ocup[3][2][4];
    int total_geral = 0;

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 2; j++) {
            for(int k = 0; k < 4; k++) {

                printf("Bloco %d Andar %d Apto %d: ",
                       i + 1, j + 1, k + 1);

                scanf("%d", &ocup[i][j][k]);
            }
        }
    }

    printf("\nTOTAL DE MORADORES POR BLOCO\n");

    for(int i = 0; i < 3; i++) {

        int total_bloco = 0;

        for(int j = 0; j < 2; j++) {
            for(int k = 0; k < 4; k++) {

                total_bloco += ocup[i][j][k];
            }
        }

        printf("Bloco %d: %d moradores\n",
               i + 1,
               total_bloco);

        total_geral += total_bloco;
    }

    printf("\nTotal geral do condominio: %d moradores\n",
           total_geral);

    return 0;
}