#include <stdio.h>
#include <stdlib.h> 
#include <math.h>   

#define MAX_NOTAS 5

float calcularMedia(float notas[], int n);
float maiorNota(float notas[], int n);
float menorNota(float notas[], int n);
void exibirMenu(float notas[], int n);

int main() {
    float notas[MAX_NOTAS]; 
    int num_notas = 0;      
    float nota;

    printf("--- Etapa 5: Modularização (MAXIMO DE %d NOTAS) ---\n", MAX_NOTAS);
    
    printf("\n### 1. Cadastro de Notas ###\n");
    while (num_notas < MAX_NOTAS) {
        printf("Digite a nota do aluno %d: ", num_notas + 1);
        
        if (scanf("%f", &nota) != 1) {
            printf("ERRO: Entrada inválida. Tente novamente.\n");
            while (getchar() != '\n'); 
            continue;
        }

        if (nota == -1) {
            break; 
        } else if (nota >= 0 && nota <= 10) {
            notas[num_notas] = nota; 
            num_notas++;
            printf("Nota %.2f armazenada.\n", nota);
        } else {
            printf("ERRO: Nota inválida. Insira um valor entre 0 e 10.\n");
        }
    }
    
    if (num_notas > 0) {
        printf("\nCadastro concluído! %d notas foram registradas.", num_notas);
        exibirMenu(notas, num_notas); 
    } else {
        printf("\nNenhuma nota válida foi inserida. Programa encerrado.\n");
    }

    return 0;
}

float calcularMedia(float notas[], int n) {
    if (n == 0) return 0.0;
    float soma = 0.0;
    for (int i = 0; i < n; i++) {
        soma += notas[i];
    }
    return soma / n;
}

float maiorNota(float notas[], int n) {
    if (n == 0) return 0.0;
    float maior = notas[0];
    for (int i = 1; i < n; i++) {
        if (notas[i] > maior) {
            maior = notas[i];
        }
    }
    return maior;
}

float menorNota(float notas[], int n) {
    if (n == 0) return 0.0;
    float menor = notas[0];
    for (int i = 1; i < n; i++) {
        if (notas[i] < menor) {
            menor = notas[i];
        }
    }
    return menor;
}

void exibirMenu(float notas[], int n) {
    int opcao;
    float resultado;

    do {
        printf("\n\n--- Menu de Cálculos Estatísticos (%d Notas Cadastradas) ---\n", n);
        printf("1. Calcular Média\n");
        printf("2. Encontrar Maior Nota\n");
        printf("3. Encontrar Menor Nota\n");
        printf("0. Sair do Programa\n");
        printf("Escolha uma opção: ");
        
        if (scanf("%d", &opcao) != 1) {
            printf("\nOpção inválida. Digite um número de 0 a 3.\n");
            while (getchar() != '\n'); 
            continue;
        }

        switch (opcao) {
            case 1:
                resultado = calcularMedia(notas, n);
                printf("\n? A Média das notas é: **%.2f**\n", resultado);
                break;
            case 2:
                resultado = maiorNota(notas, n);
                printf("\n? A Maior nota é: **%.2f**\n", resultado);
                break;
            case 3:
                resultado = menorNota(notas, n);
                printf("\n? A Menor nota é: **%.2f**\n", resultado);
                break;
            case 0:
                printf("\nAnálise Estatística Finalizada. Programa encerrado.\n");
                break;
            default:
                printf("\nOpção inválida. Por favor, escolha uma opção entre 0 e 3.\n");
        }
        
        if (opcao != 0) {
            printf("\nPressione ENTER para voltar ao menu...");
            while (getchar() != '\n'); 
            getchar(); 
        }

    } while (opcao != 0);
}