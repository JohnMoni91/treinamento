#include <stdio.h>
#include <locale.h>

#define INV 3
#define MES 12

#define POUPANCA 0.005f
#define CDB 0.009f
#define SELIC 0.008f

int main(){
	setlocale(LC_ALL, "Portuguese");
	// montar uma reserva de emergência
	// comprar um computador novo;
	// ajudar nos custos da faculdade.
	
	//Durante 12 meses, ele investiu dinheiro em três modalidades consideradas comuns e relativamente seguras:
	//Poupança;
	//CDB;
	//Tesouro Selic
	
	//1ª coluna => Poupança => 0,5% ao mês
	//2ª coluna => CDB => 0,9% ao mês
	//3ª coluna => Tesouro Selic => 0,8% ao mês
	
	float invest[MES][INV] = {{300, 500, 400},
								{320, 520, 420},
								{350, 550, 450},
								{380, 580, 470},
								{400, 600, 500},
								{420, 620, 520},
								{450, 650, 550},
								{470, 670, 580},
								{500, 700, 600},
								{520, 720, 620},
								{550, 750, 650},
								{600, 800, 700}};
								
    int op, i = 0, j = 0;
    int mes_max_poupanca = 0;
    int mes_max_acumulado = 0;
    int mes_objetivo = -1;

    float max_poupanca = 0;
    float max_acumulado = 0;
    
    float saldo_poupanca = 0, saldo_cdb = 0, saldo_selic = 0;
    float acumulado_mensal[MES];
	
	max_poupanca = invest[0][0];
	
	// Mês que mais teve rendimento	do investimento via poupança
	for(i = 0; i < MES; i++){
		if(invest[i][0] > max_poupanca){
			max_poupanca = invest[i][0];
			mes_max_poupanca = i;		
		}
		
	// mês que teve teve o maior valor total investido com rendimento
	saldo_poupanca = (saldo_poupanca + invest[i][0]) * (1 + POUPANCA);
	saldo_cdb = (saldo_cdb + invest[i][1]) * ( 1 + CDB);
	saldo_selic = (saldo_selic + invest[i][2]) * (1 + SELIC);
	
	//mes acumulado
	acumulado_mensal[i] = saldo_poupanca + saldo_cdb + saldo_selic;
	
		if(acumulado_mensal[i] > max_acumulado){
            max_acumulado = acumulado_mensal[i];
            mes_max_acumulado = i;
		}
		
		if(mes_objetivo == -1 && acumulado_mensal[i] >= 20000.0) {
            mes_objetivo = i;
        }
	}
	
    do {
        printf("\nMENU\n");
        printf("1 - Quanto investiu em CDB no 4º mês\n");
        printf("2 - Valor aplicado no Tesouro Selic no 10º mês\n");
        printf("3 - Mês de maior investimento (aporte) na Poupança\n");
        printf("4 - Mês com maior saldo total acumulado com lucros\n");
        printf("5 - Total aproximado acumulado nos 12 meses\n");
        printf("6 - Mês que alcançou a meta de R$ 20.000,00\n");
        printf("0 - Sair do programa\n");
        printf("opção: ");
        scanf("%d", &op);
        
        printf("\n"); // Espaço em branco pra deixar o terminal organizado
        
        switch(op) {
            case 1:
                printf("Carlos investiu R$ %.2f em CDB no 4º mês.\n", invest[3][1]);
                break;
            case 2:
                printf("O valor aplicado no Tesouro Selic no 10º mês foi R$ %.2f.\n", invest[9][2]);
                break;
            case 3:
                printf("O maior investimento na Poupança (R$ %.2f) ocorreu no mês %d.\n", max_poupanca, mes_max_poupanca + 1);
                break;
            case 4:
                printf("O maior acúmulo de renda (R$ %.2f) ocorreu no final do mês %d.\n", max_acumulado, mes_max_acumulado + 1);
                break;
            case 5:
                printf("O total aproximado acumulado ao longo dos 12 meses foi de R$ %.2f.\n", acumulado_mensal[11]);
                break;
            case 6:
                if (mes_objetivo != -1) {
                    printf("Carlos alcançou seu objetivo de R$ 20.000,00 no mês %d!\n", mes_objetivo + 1);
                } else {
                    printf("Carlos não alcançou o objetivo de R$ 20.000,00 ao longo de 12 meses.\n");
                }
                break;
            case 0:
                printf("Saindo...\n");
                break;
            default:
                printf("Opção inválido! Digite um número de 0 a 6.\n");
                break;
        }
        
    } while(op != 0);
    
    return 0; 
}