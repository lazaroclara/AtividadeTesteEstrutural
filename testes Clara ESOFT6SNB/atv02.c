#include <stdio.h>

int mdc(int x, int y){
    while (y != 0) {
        int resto = x % y;
        x = y;
        y = resto;
    }
    return 0;
}

int main(){
    int num1, num2;
    printf("Insira dois números: ");
    scanf("%d %d", &num1, &num2);

    printf("MDC de %d e %d = %d\n", num1, num2, mdc(num1, num2));
    return 0;
}