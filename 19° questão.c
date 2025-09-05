#include <stdio.h>

int main() {
    float salarioMin, valorHora, salarioMes, valorDeps, valorExtras;
    float salarioBruto, irrf, salarioLiq, grat, salarioFinal;
    int horas, deps, extras;

    printf("Salario minimo: ");
    scanf("%f", &salarioMin);

    printf("Horas trabalhadas: ");
    scanf("%d", &horas);

    printf("Dependentes: ");
    scanf("%d", &deps);

    printf("Horas extras: ");
    scanf("%d", &extras);

    valorHora = salarioMin / 5.0;
    salarioMes = horas * valorHora;
    valorDeps = deps * 32.0f;
    valorExtras = extras * (valorHora * 1.5f);

    salarioBruto = salarioMes + valorDeps + valorExtras;

    if (salarioBruto < 200.0f)
        irrf = 0.0f;
    else if (salarioBruto <= 500.0f)
        irrf = salarioBruto * 0.10f;
    else
        irrf = salarioBruto * 0.20f;

    salarioLiq = salarioBruto - irrf;

    grat = (salarioLiq <= 350.0f) ? 100.0f : 50.0f;

    salarioFinal = salarioLiq + grat;

    printf("Salario a receber: R$ %.2f\n", salarioFinal);

    return 0;
}
