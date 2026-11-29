#include <stdio.h>
#include <string.h> 

int main() {
    char convidados[5][30];
    char convidado[30];
    int encontrado = 0;

    for (int i = 0; i < 5; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        gets(convidados[i]);
    }

    printf("\nDigite o nome do convidado para buscar: ");
    gets(convidado);

    for (int i = 0; i < 5; i++) {
        if (strcmp(convidados[i], convidado) == 0) {
            printf("Convidado encontrado na posicao %d!\n", i + 1);
            encontrado = 1;
            break; 
        }
    }

    if (encontrado == 0) {
        printf("Convidado nao esta na lista.\n");
    }

    return 0;
}