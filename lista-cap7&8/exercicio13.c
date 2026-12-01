#include <stdio.h>
#include <string.h>

int main() {

    char frase[100];
    int vogais = 0;
    int consoantes = 0;
    int espacos = 0;

    printf("Digite uma frase: ");
    gets(frase);

    for(int i = 0; i < strlen(frase); i++) {

        char c = frase[i];

        if(c == 'a' || c == 'e' || c == 'i' ||
           c == 'o' || c == 'u' ||
           c == 'A' || c == 'E' || c == 'I' ||
           c == 'O' || c == 'U')
        {
            vogais++;
        }
        else if((c >= 'A' && c <= 'Z') ||
                (c >= 'a' && c <= 'z'))
        {
            consoantes++;
        }
        else if(c == ' ')
        {
            espacos++;
        }
    }

    printf("\nVogais: %d", vogais);
    printf("\nConsoantes: %d", consoantes);
    printf("\nEspacos: %d\n", espacos);

    return 0;
}