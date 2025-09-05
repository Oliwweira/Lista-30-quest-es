#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, delta, x1, x2;

    printf("Digite o coeficiente a (nao zero): ");
    scanf("%f", &a);

    if (a == 0) {
        printf("Nao eh uma equacao do segundo grau.\n");
        return 0;
    }

    printf("Digite o coeficiente b: ");
    scanf("%f", &b);

    printf("Digite o coeficiente c: ");
    scanf("%f", &c);

    delta = b*b - 4*a*c;

    if (delta < 0) {
        printf("Raizes complexas.\n");
    } else {
        x1 = (-b + sqrt(delta)) / (2*a);
        x2 = (-b - sqrt(delta)) / (2*a);

        if (delta == 0) {
            printf("Raiz unica: x = %.2f\n", x1);
        } else {
            printf("Raizes reais:\nx1 = %.2f\nx2 = %.2f\n", x1, x2);
        }
    }

    return 0;
}
