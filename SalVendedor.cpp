//11) Uma revendedora de carros usados paga a seus funcionários vendedores um salário fixo por mês,
//mais uma comissão também fixa para cada carro vendido e mais 5% do valor das vendas por ele
//efetuadas. Escrever um algoritmo que leia o número de carros por ele vendidos, o valor total de suas
//vendas, o salário fixo e o valor que ele recebe por carro vendido. Calcule e escreva o salário final do
//vendedor. 

#include <stdio.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL, "Portuguese");
	
	float NumCarros, TotalVendas, SalFixo, ValorCarro, SalFinal, Comissao;
	
	printf("Quantos carros foram vendidos pelo funcionário? ");
	scanf("%f", &NumCarros);
	printf("Qual o valor total de suas vendas? ");
	scanf("%f", &TotalVendas);
	printf("O seu salário fixo no mes? ");
	scanf("%f", &SalFixo);
	printf("Qual o valor que ele recebe por cada carro vendido? ");
	scanf("%f", &ValorCarro);
	
	
	SalFinal= (ValorCarro *NumCarros) + (0.05* TotalVendas) + SalFixo; 
	
	printf("O salário final do vendedor será de: %.2f", SalFinal);
	
	
	
	
	
}
