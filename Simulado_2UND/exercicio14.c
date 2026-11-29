#include <stdio.h>

int main() {
    char mensagem[200];
    int k;

    printf("Digite a mensagem em letras maiusculas: ");
    gets(mensagem);

    printf("Digite o valor de k: ");
    scanf("%d", &k);

    for (int i = 0; mensagem[i] != '\0'; i++) {
        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z') {
            mensagem[i] = ((mensagem[i] - 'A' + k) % 26) + 'A';
        }
    }

    printf("Mensagem criptografada: ");
    puts(mensagem); 

    return 0;
}