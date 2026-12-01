#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	int matriz[4][4];
	int somaPrincipal = 0;
	int somaSecundaria = 0;
	int somaAcima = 0;

	srand((unsigned int)time(NULL));

	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4; j++) {
			matriz[i][j] = rand() % 20 + 1;
			if (i == j) {
				somaPrincipal += matriz[i][j];
			}
			if (i + j == 3) {
				somaSecundaria += matriz[i][j];
			}
			if (j > i) {
				somaAcima += matriz[i][j];
			}
		}
	}
	
	printf("Matriz 4x4:\n");
	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4; j++) {
			printf("%3d", matriz[i][j]);
		}
		printf("\n");
	}

	printf("Soma da diagonal principal: %d\n", somaPrincipal);
	printf("Soma da diagonal secundaria: %d\n", somaSecundaria);
	printf("Soma dos elementos acima da diagonal principal: %d\n", somaAcima);

	return 0;
}
