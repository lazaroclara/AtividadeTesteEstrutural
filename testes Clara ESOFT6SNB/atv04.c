#include <stdio.h>

long long fatorial(int num) {
    long long resultado = 1;
    for (int i = 2; i <= num; i++) {
        resultado *= i;
    }
    return resultado;
}

int main() {
    int n, k;
    printf("Insira os valores de n e k (n >= k): ");
    scanf("%d %d", &n, &k);

    if (n < k || n < 0 || k < 0) {
        printf("Inválido. Veifique se n >= k e ambos não-negativos.\n");
        return 1;
    }

    long long combinatoria = fatorial(n) / (fatorial(k) * fatorial(n - k));
    printf("C(%d, %d) = %lld\n", n, k, combinatoria);

    return 0;
}