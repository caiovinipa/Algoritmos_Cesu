#include <stdio.h>
#include <locale.h>
main(){
	double salariobruto, percentualINSS, percentualIR, salarioliquido, descontoINSS, descontoIR;
	setlocale(LC_ALL, "Portuguese");
		printf("Digite o salário bruto: ");
		scanf("%lf", &salariobruto);
		printf("Percentual do INSS: ");
		scanf("%lf", &percentualINSS);
		printf("Percentual do IR: ");
		scanf("%lf", &percentualIR);
	
		double INSS = salariobruto * percentualINSS / 100;
		double IR = salariobruto * percentualIR / 100;
	
		printf("INSS: R$ %.2f", &INSS);
		printf("\nIR: R$ %.2f", &IR);
		salarioliquido = salariobruto - INSS - IR;
	printf("\nSalário líquido: R$ %.2f", &salarioliquido);
}
