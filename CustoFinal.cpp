//10) O custo de um carro novo ao consumidor é a soma do custo de fábrica com a porcentagem do
//distribuidor e dos impostos (aplicados ao custo de fábrica). Supondo que o percentual do distribuidor
//seja de 28% e os impostos de 45%, escrever um algoritmo para ler o custo de fábrica de um carro,
//calcular e escrever o custo final ao consumidor. 

#include <stdio.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL, "Portuguese");
	
	float CustoFab, Soma, CustoFinal;
	
	
	printf("Qual o valor do custo de fábrica de um carro novo? ");
	scanf("%f", &CustoFab);
	
	CustoFinal = (CustoFab * 0.45) + (CustoFab * 0.28)+ CustoFab;
	
	printf("O custo final ao consumidor é de: %.2f", CustoFinal);
		
	
}
