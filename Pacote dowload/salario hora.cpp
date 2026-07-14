#include <stdio.h>
#include <ctype.h>
#include <cmath>
#include <cstring>
#include <iomanip>
using namespace std;

int main() {
	
	float SALARIO_BRUTO,INSS, SINDICATO, LIQUIDO, FGTS, TOTAL;
	float VALOR_HORA, HORAS_TRABALHADAS;
	float IR=0.0; 
	 
	
	//system ("color 1F");
	
	//while (i <=2) {
	//i++;	
	printf("Digite  valor da sua hora trabalhada R$:");
	scanf("%f" , &VALOR_HORA);
	printf( "----------------------------------------\n");
	
	printf("Digite a quantidade de horas trabalhadas no mes:");
	scanf("%f", &HORAS_TRABALHADAS);
	
	//printf("%-15s %20s\n", "Descricao", "Valor (R$)");
    //printf("----------------------------------------\n");
    
    SALARIO_BRUTO= VALOR_HORA * HORAS_TRABALHADAS;
	
	if (SALARIO_BRUTO <= 900,0){
		IR=0.0;
	} else if (SALARIO_BRUTO <=1500) {
		
		IR= SALARIO_BRUTO * 0.05;
	} else if (SALARIO_BRUTO <= 2500) {
		
		IR= SALARIO_BRUTO * 0.10; 

	} else {
		
		IR=SALARIO_BRUTO* 0.20 ; 
	} 
	
    INSS= SALARIO_BRUTO * 0.10;
    FGTS= SALARIO_BRUTO * 0.11; 
    
    LIQUIDO = SALARIO_BRUTO - IR - INSS;
    
    printf("\nFOLHA DE PAGAMENTO");
	
    printf("Salario Bruto:R$ %2.f\n" , SALARIO_BRUTO);
    printf( "----------------------------------------\n");
    printf(" (-) IR                R$ %.2f\n" , IR);
    printf( "----------------------------------------\n");
    printf(" (-) INSS(10%)         :R$ %.2f\n" , INSS);
    printf( "----------------------------------------\n");
    printf(" (-) FGTS(11%)         :R$ %.2f\n" , FGTS);
    printf( "----------------------------------------\n");
    printf("Salario liquido        :R$ %.2f\n" , LIQUIDO);
	
	
}
