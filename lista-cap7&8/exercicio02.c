#include <stdio.h>
#define TAMANHO 15

int main() {
    int vetor[TAMANHO], num, n = 0;

    do {
        printf("Numero: ");
        scanf("%d", &num);

        if (num != 0) {
            if (n == TAMANHO) { 
                printf("BUFFER LOTADO\n"); 
                break; 
            }
            vetor[n++] = num;
        }
    } while (num != 0);


    printf("\nValores na ordem inversa:\n");
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", vetor[i]);
    }
    printf("\n");

    return 0;
}