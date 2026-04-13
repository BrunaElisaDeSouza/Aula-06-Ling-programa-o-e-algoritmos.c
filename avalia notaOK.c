//avali: nota de aluno, aprovado ou reprovado

#include <stdio.h>
void avalia (float nota) {
    if (nota >=6.0) {
        printf ("Aprovado");
    }else {
        printf ("Reprovado");
    }
    
}

int main() {
    float digitado;
    printf ("Digite a nota: ");
    scanf ("%f", &digitado);

    avalia(digitado);
    return 0;
}
