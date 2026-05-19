#include <stdio.h>
#include <locale.h>

#define MES 6
#define FIL 2

int main(){
	setlocale(LC_ALL, "Portuguese");
	float lucro[MES][FIL] = {
    	{5000, 3200}, // Mês 1
    	{5200, 3500}, // Mês 2
    	{4800, 3800}, // Mês 3
    	{5500, 3100}, // Mês 4
    	{6000, 4000}, // Mês 5
    	{6200, 4100}  // Mês 6
	};
	int colunaBairro = 1; 
    float maiorLucro = lucro[0][colunaBairro];
    int mesMaiorLucro = 1;
    float lucroTotal = 0;
	
	printf("Qual foi o lucro da Filial Centro no Mês 3?\n");
	printf("Lucro da filial centro foi %.2f\n", lucro[2][0]);
	
	printf("\n");
	
	printf("Em qual mês a Filial Bairro teve o seu maior lucro individual?\n");
    for(int i = 0; i < MES; i++) {
        if(lucro[i][colunaBairro] > maiorLucro) {
            maiorLucro = lucro[i][colunaBairro];
            mesMaiorLucro = i + 1;
        }
    }

    printf("O maior lucro da Filial Bairro foi de %.2f no Mes %d\n", maiorLucro, mesMaiorLucro);
    
    printf("\n");
    
    printf("Qual é o lucro total acumulado das duas filiais juntas ao final dos 6 meses?\n");
    
    for(int i = 0; i < MES; i++){
		for(int j = 0; j < FIL; j++){
			lucroTotal += lucro[i][j];
		}
	}
	
	printf("Lucro total: %.2f\n", lucroTotal);

    return 0;
}