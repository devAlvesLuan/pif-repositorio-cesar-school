#include <stdio.h>

typedef enum { 
    VISITANTE = 1, 
    USUARIO, 
    ADMIN 
} Nivel;

typedef struct {
    char nome[30];
    Nivel nivel; 
} Usuario;

int main() {
    Usuario usuario;

    printf("Digite seu nome: ");
    gets(usuario.nome);

    printf("Digite seu nivel (1 - Visitante, 2 - Usuario, 3 - Admin): ");
    scanf("%d", (int*)&usuario.nivel);

    printf("\nUsuario: %s\nPermissoes: ", usuario.nome);

    switch (usuario.nivel) {
        case VISITANTE:
            printf("apenas leitura\n");
            break;
        case USUARIO:
            printf("leitura e escrita\n");
            break;
        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuarios\n");
            break;
        default:
            printf("nivel invalido!\n");
            break;
    }

    return 0;
}