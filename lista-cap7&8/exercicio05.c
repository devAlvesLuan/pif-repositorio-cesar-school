#include <stdio.h>

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main() {
    int vetor[8];
    int x, pos;

    for (int i = 0; i < 8; i++) {
        printf("Digite o %do numero: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    printf("\nSoma dos elementos: %d\n", somaVetor(vetor, 8));
    printf("Maior valor: %d\n", maiorValor(vetor, 8));

    printf("\nDigite um numero para buscar no vetor: ");
    scanf("%d", &x);

    pos = buscaValor(vetor, 8, x);

    if (pos != -1) {
        printf("Valor %d encontrado no indice %d (posicao %d).\n", x, pos, pos + 1);
    } else {
        printf("Valor %d nao encontrado no vetor (retorno: -1).\n", x);
    }

    return 0;
}

int somaVetor(int v[], int n) {
    int soma = 0;
    for (int i = 0; i < n; i++) {
        soma += v[i];
    }
    return soma;
}

int maiorValor(int v[], int n) {
    int maior = v[0]; 
    for (int i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }
    return maior;
}

int buscaValor(int v[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (v[i] == x) {
            return i; 
    }
    return -1; 
}