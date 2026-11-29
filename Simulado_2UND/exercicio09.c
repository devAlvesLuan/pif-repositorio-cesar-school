#include <stdio.h>

float calculaIMC(float peso, float altura) {
    float imc = peso / (altura * altura);
    return imc;
}

void classificaIMC(float imc) {
    if (imc < 18.5) {
        printf("Abaixo do peso\n");
    } 
    else if (imc >= 18.5 && imc <= 24.9) {
        printf("Peso normal\n");
    }
    else if (imc >= 25.0 && imc <= 29.9) {
        printf("Sobrepeso\n");
    } 
    else {
        printf("Obesidade\n");
    }
}

int main() {
    float altura, peso, imc;

    printf("Digite sua altura e seu peso (separe por espacos): ");
    scanf("%f %f", &altura, &peso);

    imc = calculaIMC(peso, altura);

    printf("Seu IMC: %.2f - ", imc);
    classificaIMC(imc);

    return 0;
}