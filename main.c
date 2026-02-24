#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <strings.h>

#define MAX_NAME_SIZE 25
#define MAX_RANK_NAME_SIZE 25
#define MAX_STATUS_FRASE_SIZE 200
#define MAX_STOCK_SIZE 3
#define OUTPUT_STRING "sair"

typedef struct{
    char nome[MAX_NAME_SIZE],
        ranque[MAX_RANK_NAME_SIZE],
        status[MAX_STATUS_FRASE_SIZE];
    int custoInGoldPieces,
        stock;
} Item;

void clearBuffer(){
    int tempChar;
    while((tempChar=getchar())!='\n'&&tempChar!=EOF);//Esta linha o que faz é enquanto o character conseguir ler valores que não sejam um new Line(\n) ou um final de linha(EOF||\0)
}

char* toLowerCase(char *stringOriginal){
    int stringSize = strlen(stringOriginal);
    char stringLowerCase[stringSize];

    for(int index = 0; index< stringSize; index++){
        if(stringOriginal[index]== '\0'){break;}
        if(stringLowerCase[index]!= ' '){stringOriginal[index] = tolower((int)stringOriginal[index]);}
        else{ stringLowerCase[index]= ' ';}
    }
    return stringLowerCase;
}
void showItem(Item item){
    printf("Nome:%s \n\tRanke:%s,\n\tStatus:\n\t\t%s\n\tCusto:%dGP\n\t,Stock:%du\n",
        item.nome,
        item.ranque,
        item.status,
        item.custoInGoldPieces,
        item.stock
    );
}

int searchAndShowTheItem(char *valueToSearch, Item *stock){
    for(int index = 0; index< MAX_STOCK_SIZE; index++)
    {
        if(strcmp(toLowerCase(stock[index].nome), valueToSearch)==0)
        {
            printf("---encontrado---\n");
            showItem(stock[index]);
            return 0;
        }        

    }
    return 1;
}

void showStock(Item stock[]){
    printf("--- Item atualmente Disponiveis ---\n"); 
    for (int index=0; index< MAX_STOCK_SIZE;index++ ) {
        printf("\t%s\n", stock[index].nome );
    }

}

int main(void){
    Item Stock[3] = {
        {"Espada Simples", "Ouro"  , "Dano:20,\n\t\tDurabilidade:50\\50,",20,10},
        {"Escudo", "Prata" , "Defesa:30,\n\t\tDurabilidade:60\\60,\n\t\tPeso:2,",5,30},
        {"Armadura"      , "Commun", "Defesa:5,\n\t\tAgilidade:-10,\n\t\tDurabilidade:100\\100,\n\t\tPeso:10,",2,50}
    }; 

    

    char searchedItem[MAX_NAME_SIZE],
         choosedOption[MAX_NAME_SIZE]="Sair";
    printf("---Saudações---");
    do{
        
        showStock(Stock);
        printf("\nO que deseja fazer:\n\t \"ver\" item\n\t\"Comprar\" item\n introduza a optção desenjada:");scanf("%s",choosedOption);clearBuffer();

        if(strcmp(toLowerCase(choosedOption),"ver")){
                printf("Qual o nome do item que deseja olhar: ");scanf("%s", searchedItem);clearBuffer();
                if(searchAndShowTheItem(searchedItem,Stock)==1){printf("Item não encontrado");}
        }else if(strcmp(toLowerCase(choosedOption),"comprar")){
                printf("%s", choosedOption);
        }else{
                printf("Opção Desejada não foi encontrada tente novamente");
                continue;
        }
        printf("Deseja Compra Mais: \n\t Continuar \n\t Sair"); scanf("%s",searchedItem);clearBuffer();
   

    }while(strcmp(toLowerCase(searchedItem),OUTPUT_STRING)!=0);
    
    return 0;
}

/*Item Stock[3] = {
        {"Espada Simples", "Ouro"  , "Dano:20,\n\t\tDurabilidade:50\\50,",20,10},
        {"Escudo Sagrado", "Prata" , "Defesa:30,\n\t\tDurabilidade:60\\60,\n\t\tPeso:2",5,30},
        {"Armadura"      , "Commun", "Defesa:5,\n\t\tAgilidade:-10,\n\t\tDurabilidade:100\\100,\n\t\tPeso:10",2,50}
    };
*/
