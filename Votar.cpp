#include <stdio.h>
#include <locale.h>

//18) Ler o ano atual e o ano de nascimento de uma pessoa. Escrever uma mensagem que diga se ela
//poderá ou não votar este ano (não é necessário considerar o mês em que a pessoa nasceu).


int main(){
	setlocale(LC_ALL, "Portuguese");
	
	
	int AnoAtual, AnoNasc, valor;
	
	printf("Qual o ano atual? ");
	scanf("%d", &AnoAtual);
	printf("Qual o ano de nascimento? ");
	scanf("%d", &AnoNasc);
	
	
	valor = AnoAtual - AnoNasc;
	
	if(valor>=18){
		printf("Poderá votar este ano!!");
	}else{
		printf("Não poderá votar este ano!!");
	}
	
	
	
	
}


