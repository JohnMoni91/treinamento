#include <stdio.h>
#include <locale.h>

#define DIAS 31
#define VENDEDORES 10
#define PRECO 7.50

int main(){
	setlocale(LC_ALL, "Portuguese");
    int vendas[DIAS][VENDEDORES] = {
        {82, 91, 88, 95, 101, 97, 86, 92, 105, 98},     // 1 Qua
        {85, 94, 90, 99, 108, 102, 89, 96, 110, 103},   // 2 Qui
        {118, 126, 121, 135, 142, 138, 129, 133, 148, 140}, // 3 Sex
        {155, 168, 172, 160, 176, 170, 165, 174, 180, 169}, // 4 Sab
        {162, 175, 180, 169, 178, 172, 168, 176, 180, 174}, // 5 Dom
        {74, 83, 79, 88, 93, 89, 81, 85, 96, 90},       // 6 Seg
        {138, 145, 151, 142, 158, 149, 144, 153, 166, 150}, // 7 Ter
        {86, 95, 91, 100, 109, 103, 92, 98, 112, 105},  // 8 Qua
        {89, 98, 94, 103, 114, 107, 96, 101, 117, 109}, // 9 Qui
        {124, 132, 128, 140, 149, 143, 136, 141, 154, 146}, // 10 Sex
        {160, 172, 177, 166, 180, 175, 170, 178, 180, 174}, // 11 Sab
        {168, 180, 180, 174, 180, 178, 173, 180, 180, 179}, // 12 Dom
        {72, 81, 77, 85, 91, 87, 79, 83, 94, 88},       // 13 Seg
        {142, 150, 156, 147, 162, 154, 148, 158, 170, 155}, // 14 Ter
        {84, 92, 89, 97, 105, 100, 90, 95, 109, 102},   // 15 Qua
        {87, 96, 92, 101, 111, 105, 94, 99, 115, 107},  // 16 Qui
        {126, 135, 130, 144, 152, 147, 139, 145, 158, 149}, // 17 Sex
        {164, 176, 180, 170, 180, 178, 172, 180, 180, 177}, // 18 Sab
        {170, 180, 180, 176, 180, 180, 176, 180, 180, 180}, // 19 Dom
        {75, 84, 80, 89, 95, 90, 82, 86, 97, 91},       // 20 Seg
        {145, 154, 160, 150, 166, 158, 152, 162, 174, 159}, // 21 Ter
        {88, 97, 93, 102, 112, 106, 95, 100, 116, 108}, // 22 Qua
        {91, 100, 96, 105, 117, 110, 99, 104, 120, 112},// 23 Qui
        {129, 138, 134, 147, 156, 150, 142, 148, 161, 152}, // 24 Sex
        {168, 180, 180, 174, 180, 180, 176, 180, 180, 180}, // 25 Sab
        {172, 180, 180, 178, 180, 180, 180, 180, 180, 180}, // 26 Dom
        {73, 82, 78, 86, 92, 88, 80, 84, 95, 89},       // 27 Seg
        {148, 157, 164, 154, 170, 162, 156, 166, 178, 163}, // 28 Ter
        {85, 93, 90, 98, 107, 101, 91, 96, 111, 103},   // 29 Qua
        {89, 97, 94, 102, 113, 106, 96, 100, 116, 108}, // 30 Qui
        {132, 141, 137, 150, 160, 153, 145, 151, 165, 155}  // 31 Sex
    };

    const char *nomesDias[] = {"Qua", "Qui", "Sex", "Sab", "Dom", "Seg", "Ter"};
    int op;
    
    do {
        printf("\nMENU\n");
        printf("1 - Qual o faturamento diário e mensal da empresa?\n");
        printf("2 - Qual a variação de vendas por dia (mínimo e máximo)?\n");
        printf("3 - Qual dia da semana tem a melhor média de vendas e qual dia tem a pior média de vendas?\n");
        printf("4 - Ranking Top 5 Vendedores\n");
        printf("5 - Existe algum dia da semana que destoa dos demais (foge algum padrão)?\n");
        printf("0 - Sair\n");
        printf("opção: ");
        scanf("%d", &op);
        
        switch(op) {
			case 1: {
				// calcular faturamento
				float faturamento_dia = 0,faturamento_mensal = 0;
				int i = 0, j = 0, soma_dia = 0;
				
				for(i = 0; i < DIAS; i++){
					for(j = 0; j < VENDEDORES; j++){
						soma_dia += vendas[i][j];
					}
					faturamento_dia = soma_dia * PRECO;
					printf("Dia %2d (%s): R$ %.2f\n", i + 1, nomesDias[i % 7], faturamento_dia);
                    faturamento_mensal += faturamento_dia;
				}
				printf("\nFaturamento Mensal Total: R$ %.2f\n", faturamento_mensal);
				break;
		}
       	   case 0: {
			  printf("Saindo...\n");
			  break;		  
			  }
            default:{
				printf("Opção inválido! Digite um número de 0 a 5.\n");
			}
		}
        
	}while(op != 0);
	return 0;
}