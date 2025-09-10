// Online C compiler to run C program online
#include <stdio.h>

void ligarRobo() {
 printf("robo ligado e pronto para operar\n");  
}
 void desligarRobo() {
     printf("robo desligado com segurança\n");
 }
void PegarPeca() {
    printf("Pobo pega a peça da esteira\n");
}
void soldarPeca() {
    printf("Robo realizou a soldagem da peça\n");
}

void MontarPeca() {
    printf("robo montou a peça com sucesso\n");
}



    int main() {
        int opcao;
        
        do { printf("\n ====== PAINEL DE CONTROLE DO ROBO INDUSTRIAL======\n");
        
    printf("1 - ligar robo\n");
    printf("2 - desligar robo\n");
    printf("3 - pegar peca\n");
    printf("4 - soldar peca\n");
    printf("5 - montar peca\n");
    printf("0 - sair\n");
    printf("Digite o numero desejado: ");
    scanf("%d", &opcao);
    
    
    switch (opcao) {
        case 1: 
            ligarRobo();
            break;
        case 2:
            desligarRobo();
            break;
        case 3: 
            PegarPeca();
            break;
        case 4:
            soldarPeca();
            break;
        case 5:
            MontarPeca();
            break;
        case 0:
        printf("saindo do painel de controle\n");
            break;
        default:
        printf("opção ivalida. Tente novamente...\n");
    
        }
    
    } while (opcao != 0);


    return 0;
}