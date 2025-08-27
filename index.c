#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main()
{
    srand(time(NULL)); //Cria um gerador de números semi-aleatorios usando a hora como base

    char *coresExtenso[] = { //Lista das cores possíveis
    NULL,
    "azul",
    "azul escuro",
    "roxo",
    "violeta",
    "vermelho",
    "salmão",
    "laranja",
    "laranja claro",
    "amarelo",
    "verde claro",
    "verde",
    "ciano"
   };
    char chute[20];//Variavel que armazena o chute
   
    int corAleatoria = rand() % 12 + 1;//Limita o número aleatório pra somente entre 1 e 12
   
    printf("O computador escolheu uma cor aleatória do círculo cromatico de 12 cores\n");
    printf("Lembrando que o chute deve ser tudo minúsculo!\n");
    printf("Tente adivinhá-la: ");
    fgets(chute, 20, stdin);//Chute
    
    chute[strcspn(chute, "\n")] = 0;//Tira o espaço do final quando o usuario aperta enter
    
    if(strcmp(coresExtenso[corAleatoria], chute) == 0){//Compara a cor que foi selecionada com o chute
        printf("Você acertou! A resposta era %s!", coresExtenso[corAleatoria]);
    }else{
        printf("Escolha incorreta! A resposta era %s!", coresExtenso[corAleatoria]);
    }
    

    return 0;
}
