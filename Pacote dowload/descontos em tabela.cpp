#include <cstdio>
#include <stdio.h>
#include <ctype.h>
#include <cmath>
#include <cstring>
#include <iomanip>

int main() {
    float salario = 5000.00, ir, inss, sind, liquido, total;
    // Cálculos iguais à seção anterior...
    ir    = salario * 0.11f;
    inss  = salario * 0.08f;
    sind  = salario * 0.05f;
    total = ir + inss + sind;
    liquido = salario - total;

    // Cabeçalho
    printf("%-15s %12s\n", "Descriçao", "Valor (R$)");
    printf("----------------------------\n");

    // Linhas de dados
    printf("%-15s %12.2f\n", "Salario Bruto:", salario);
    printf("%-15s %12.2f\n", "IR (11%):",     ir);
    printf("%-15s %12.2f\n", "INSS (8%):",   inss);
    printf("%-15s %12.2f\n", "Sindicato (5%):", sind);
    printf("%-15s %12.2f\n", "Total Desc.:", total);
    printf("%-15s %12.2f\n", "Liquido:",      liquido);

    return 0;
}

    
