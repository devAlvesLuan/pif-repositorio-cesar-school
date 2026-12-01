#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));

    int dado[30], contador[6] = {0}; 

    for(int i = 0; i < 30; i++){
        dado[i] = rand() % 6 + 1;

        contador[dado[i] - 1]++;
    }

    for(int i = 0; i < 6; i++){
        printf("Face %d: %d vezes.\n", i + 1, contador[i]);
    }
}