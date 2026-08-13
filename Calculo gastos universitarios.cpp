#include <stdio.h>
#include<locale.h>

//==O programa deverá calcular: gasto mensal;  gasto anual; gasto médio diário; percentual do orçamento destinado ao aluguel.
main(){
	setlocale(LC_ALL, "Portuguese");
	
	float aluguel, alimentacao, transporte, lazer, material;
	
	printf("Digite o valor do aluguel: ");
	scanf("%f", &aluguel);
	printf("O valor da alimentacao mensal: ");
	scanf("%f", &alimentacao);
	printf("Valor do transporte: ");
	scanf("%f", &transporte);
	printf("Os gastos com os materiais: ");
	scanf("%f", &material);
	printf("E os gastos com o lazer: ");
	scanf("%f", &lazer);
	
	printf("\n---RESULTADO FINAL---");
	float gasto_mensal = aluguel + alimentacao + transporte + lazer + material;
	printf("\nO gasto mensal é de: R$ %.2f", gasto_mensal);
	float gasto_anual = gasto_mensal * 12;
	printf("\nO gasto anual é de: R$ %.2f", gasto_anual);
	float media_diaria = gasto_mensal / 30;
	printf("\nA média diária é de: R$ %.2f", media_diaria);
	float percentual_aluguel = (aluguel / gasto_mensal ) * 100 ;
	printf("\nO percentual do orçamento destinado ao aluguel é de: %.0f%%", percentual_aluguel);  
	
	
}
