#include <stdio.h>
#include <string.h>
#include <stdlib.h>


typedef struct {
    int ID;
    char nome[30];
    char categoria[30];
    float preco;
} equipamento;

int cadastro (equipamento v[], int *Quantidade){
 equipamento C1;
    printf("qual o nome do produto: ");
    setbuf(stdin, NULL);
    fgets(C1.nome,30,stdin);
    C1.nome[strcspn(C1.nome, "\n")] = 0;

  printf(" Qual o ID do produto");
  scanf("%d", &C1.ID);

  printf("qual o preco do produto:");
  scanf("%f", &C1.preco);

  printf("qual é a categoria do produto: ");
    setbuf(stdin, NULL);
    fgets(C1.categoria,30,stdin);
    C1.categoria[strcspn(C1.categoria, "\n")] = 0;

    v[*quantidade]= C1;
    (*quantidade)++;
}   

void listar(equipamento v[], int Quantidade){
  for(int i=0; i<Quantidade; i++){
    printf("\n-----equipamento %d-----\n", i +1);
    printf("ID: %d", v[i].ID);~
    printf("Nome: %s\n", v[i].nome);
    printf("Preco: R$ %.2f\n", v[i].preco);
    printf("Categoria: %s\n", v[i].categoria);
  }

}

void ordenarporpreco(equipamento v[], int Quantidade){
  equipamento temp;

  for(int i=0; i< Quantidade -1;i++){
    for (int j = 0; j < Quantidade - i - 1; j++) {
            
  if (v[j].preco > v[j+1].preco) {
  temp = v[j];
  v[j] = v[j+1];
  v[j+1] = temp;
      }
    }
  }
}

int main(){
  equipamento estoque[100];
  int qtd =0;
  int opçao;

  Todo:

  do{
    printf("\n--- TECH INVENTORY ---");
        printf("\n1. Cadastrar");
        printf("\n2. Listar");
        printf("\n3. Ordenar por Preco");
        printf("\n0. Sair");
        printf("\nEscolha: ");
        scanf("%d", &opcao);
        switch(opacao){
          case 1:
          cadastro(estoque,&qtd);
          break;
          case 2:
          listar(estoque, qtd);
          break;
          case 3:
          ordenarporpreco(estoque, qtd);
          break;
          case 0:
           todo:
           printf("saindo e salvando...\n");
           break;
           default: printf("opcao invalidada!\n");
        }
  } while (opcao !=0);
  return 0;
}

