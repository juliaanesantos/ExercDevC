//16) As maçãs custam R$ 1,30 cada se forem compradas menos de uma dúzia, e R$ 1,00 se forem
//compradas pelo menos 12. Escreva um programa que leia o número de maçãs compradas, calcule e
//escreva o custo total da compra. 

#include <stdio.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL, "Portuguese");
	
	int opcao;
	float CustoTotal;
	
	printf("Quantas maças voce quer comprar? ");
	scanf("%d", &opcao);
	
	if(opcao>=12){
		CustoTotal= opcao * 1.00;
	}else{
		CustoTotal= opcao *1.30;
	}
	
	printf("O total de maçãs foram: %d e o total a pagar: %.2f", opcao, CustoTotal);
	
	return 0;
	
}
