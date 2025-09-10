#include <stdio.h>

int main (){
    float nota1, nota2, nota3, nota4, media;

    printf("Insira as 4 notas: ");
    scanf("%f %f %f %f", &nota1, &nota2, &nota3, &nota4);

    media = (nota1 + nota2 + nota3 + nota4) / 4;

    printf("Média do Aluno: %.2f\n");

    if(media >= 6) {
        printf("Aprovado!");
    }else if (media <= 6){
        prinf("Recuperação!");
    }
return 0;
}