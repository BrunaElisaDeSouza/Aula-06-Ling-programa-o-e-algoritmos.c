// Calculadora de Juros Compostos para 12 meses

#include <stdio.h>
#include <math.h>

int main() {
    double principal, taxa, tempo, montante, juros;

    printf("--- Calculadora de Juros Compostos ---\n");

   
    printf("Digite o valor inicial (R$): ");
    scanf("%lf", &principal);

    printf("Digite a taxa de juros anual (em %%): ");
    scanf("%lf", &taxa);

    printf("Digite o tempo (em anos): ");
    scanf("%lf", &tempo);

    
    montante = principal * pow((1 + taxa / 100), tempo);
    juros = montante - principal;


    printf("\n--- Resultados ---\n");
    printf("Montante total: R$ %.2f\n", montante);
    printf("Total de juros ganhos: R$ %.2f\n", juros);

    return 0;
}