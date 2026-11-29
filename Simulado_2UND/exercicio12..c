#include <stdio.h>
#define TAM 10

int main() {
	float temperaturas[TAM];
	float soma = 0.0;
	float maior;
	float media;
	int posicaoMaior = 0;
	int diasAcimaMedia = 0;
	int i;

	for (i = 0; i < TAM; i++) {
		printf("Temperatura maxima do dia %d: ", i + 1);
		scanf("%f", &temperaturas[i]);
		soma += temperaturas[i];

		if (i == 0 || temperaturas[i] > maior) {
			maior = temperaturas[i];
			posicaoMaior = i + 1;
		}
	}

	media = soma / TAM;

	for (i = 0; i < TAM; i++) {
		if (temperaturas[i] > media) {
			diasAcimaMedia++;
		}
	}

	printf("Temperatura media: %.2f\n", media);
	printf("Maior temperatura: %.2f, na posicao %d\n", maior, posicaoMaior);
	printf("Dias acima da media: %d\n", diasAcimaMedia);

	return 0;
}
