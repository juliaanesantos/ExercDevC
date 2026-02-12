#include <stdio.h>
#include<locale.h>

//9) Escreva um algoritmo para ler o salário mensal atual de um funcionário e o percentual de reajuste.
//Calcular e escrever o valor do novo salário. 


int main(){
		setlocale(LC_ALL, "Portuguese");

	
 	float SalMensal, PercReaj, NovoSal;
	
	printf("Qual o salario atual do funcionário?");
	scanf("%f", &SalMensal);
	
	printf("Qual o percentual de reajuste do salário? ");
	scanf("%f", &PercReaj);
		
	
	NovoSal= (SalMensal * (PercReaj / 100)) + SalMensal;
	
	printf("O novo salário será de: %.2f", NovoSal);
	
	
	
}
