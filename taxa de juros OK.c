// taxa de juros simples

#include <stdio.h>

float juros (float valor, float taxa, float tempo) {
    return  valor *(taxa /100.0) * tempo;
}

int main() {
    float c, i, t ;
    printf("digite o valor investido: ");
    scanf( "%f" , &c);

   printf("digite a taxa de juros %: ");
   scanf( "%f" , &i);

   printf("digite o tempo:");
   scanf ("%f", &t);

   float total = c * juros(c, i, t);
   printf("total:%f", juros(c, i, t));
    return 0;
}

   

