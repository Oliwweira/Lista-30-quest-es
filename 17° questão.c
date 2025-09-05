#include <stdio.h>

int main() {
    int angulo;

    printf("Digite o angulo em graus (inteiro): ");
    scanf("%d", &angulo);

    // Normalizar o ângulo para [0, 360)
    while (angulo < 0) {
        angulo += 360;
    }
    while (angulo >= 360) {
        angulo -= 360;
    }

    // Determinar quadrante
    if (angulo >= 0 && angulo < 90) {
        printf("1o quadrante\n");
    } else if (angulo >= 90 && angulo < 180) {
        printf("2o quadrante\n");
    } else if (angulo >= 180 && angulo < 270) {
        printf("3o quadrante\n");
    } else if (angulo >= 270 && angulo < 360) {
        printf("4o quadrante\n");
    } else if (angulo == 0 || angulo == 90 || angulo == 180 || angulo == 270) {
        // Caso especial: ângulo exatamente no limite entre quadrantes
        // Aqui vamos escolher o quadrante que inicia o intervalo, por exemplo:
        // 0 graus = 1o quadrante, 90 graus = 2o quadrante, etc.
        if (angulo == 0) printf("1o quadrante\n");
        else if (angulo == 90) printf("2o quadrante\n");
        else if (angulo == 180) printf("3o quadrante\n");
        else if (angulo == 270) printf("4o quadrante\n");
    }

    return 0;
}
