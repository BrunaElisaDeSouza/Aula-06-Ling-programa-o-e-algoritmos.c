//calcular raio, circunferencia e diametro usando PI
#include <stdio.h>
#define PI 3.14159

float calcularDiametro(float raio) {
    return 2 * raio;
}

float calcularCircunferencia(float raio) {
    return 2 * PI * raio;
}

float calcularArea(float raio) {
    return PI * (raio * raio);
}

int main() {
    float raio;

   
    printf("Digite o valor do raio do círculo: ");
    scanf("%f", &raio);

    printf("\n--- Resultados ---\n");
    printf("Raio:           %.2f\n", raio);
    printf("Diâmetro:       %.2f\n", calcularDiametro(raio));
    printf("Circunferência: %.2f\n", calcularCircunferencia(raio));
    printf("Área:           %.2f\n", calcularArea(raio));

    return 0;
}
