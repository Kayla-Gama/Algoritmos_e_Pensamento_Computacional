#include <stdio.h>
	int retorna;
	int main (){
		
		int nota1, nota2, nota3;
	/*	Etapa 2: Estruturas de Decisão
		Conteúdo: if-else, switch
		Objetivo: Validar se a nota está entre 0 e 10
		Entrega: Mensagem de erro para notas inválidas */
	ponto0:
	printf("Programa de media de notas, \nInsira as notas 1, 2 e 3.\n");
	scanf("%i", &nota1);
	scanf("\n%i", &nota2);
	scanf("\n%i", &nota3);
	
	printf("Nota 1: %i, Nota 2: %i, Nota 3: %i.", nota1, nota2, nota3);
	
	if (nota1>10){ 
	printf("\nNota Invalida: %i", nota1);
	}
	if (nota2>10){ 
	printf("\nNota invalida: %i", nota2);
	}
	if (nota3>10){ 
	printf("\nNota invalida: %i", nota3);
	}
	
	
	if (nota1<0){ 
	printf("\nNota 1 Invalida: %i", nota1);
	}
	if (nota2<0){ 
	printf("\nNota 2 invalida: %i", nota2);
	}
	if (nota3<0){ 
	printf("\nNota 3 invalida: %i", nota3);
	}

	else {
	printf("\nNotas Validas.");
	}
		char op;
	printf("\nDeseja refazer as notas?\nDigite (s/n)");
	scanf("%s", &op);
	switch (op){
		case 's':
		goto ponto0;
			break;
			
		case 'n':
			break;
		
		defalt:
			return 0;		
			
	}
	return 0;
	
	
	}