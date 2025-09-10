#include <stdio.h>

int main () {
    int num; 
    int i;

    printf("Insira um número");
    scanf("%d", &num);

    printf("Divisores do deu número: %d:\n", num);
    for(i = 0; i<=num; i++){
        if(num % i == 0){
            printf("%d, i");
        }
    }
    printf("\n");
    return 0;
}
