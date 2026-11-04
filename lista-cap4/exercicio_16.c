#include <stdio.h>

int main() {
    float distacia_km, qnt_litros, consumo_medio;

    printf("Digite a distância percorrida em km: ");
    scanf("%f", &distacia_km); 
    printf("Digite a quantidade de litros consumidos: ");
    scanf("%f", &qnt_litros);

    consumo_medio = distacia_km / qnt_litros;

    if (consumo_medio < 8) {
        printf("Venda o carro!\n");
    } else if (consumo_medio >= 8 && consumo_medio <= 14) {
        printf("Econômico!\n");
    } else {
        printf("Super econômico!\n");
    }
    
    return 0;
}