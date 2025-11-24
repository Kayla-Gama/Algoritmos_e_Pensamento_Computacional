#include <stdio.h>
	int main (){
		
		int nota1, nota2, nota3, total;
		char menu;
		
		while (menu=1, menu!=0){
		printf("\nAperte 1 para comecar e 0 para encerrar: ");
		scanf("%c", &menu);
		
	/*	Etapa 3: Estruturas de Repetição
		Conteúdo: for, while. do-while
	 	Objetivo: Permitir o cadastro de várias notas
		Entrega: Cadastro em loop com opção de encerrar*/
	
	
  switch (menu){
  	case '1':
  		
	printf("\nPrograma de media de notas, \nInsira as notas 1, 2 e 3.\n");
	printf("nota 1: ");
	scanf("%i", &nota1);
	printf("nota 2: ");
	scanf("\n%i", &nota2);
	printf("nota 3: ");
	scanf("\n%i", &nota3);

	printf("Nota 1: %i, Nota 2: %i, Nota 3: %i.", nota1, nota2, nota3);
	
	if (nota1>10){ 
	printf("\nNota 1 Invalida: %i", nota1);
	}
	if (nota2>10){ 
	printf("\nNota 2 invalida: %i", nota2);
	if (nota3>10){ 
	printf("\nNota 3 invalida: %i", nota3);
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
		}
		break;
		case '0':
		return 0;
			}	
				}
	}