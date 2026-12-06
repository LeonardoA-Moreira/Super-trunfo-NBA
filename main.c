#include <stdio.h>
#include <stdlib.h> // Necessária para rand() e srand()
#include <time.h>   // Necessária para time()
#include <string.h>
#include <locale.h>

#define Qnt_Carta 40

typedef struct {
    char nome[40];
    float ppg;   // Pontos por jogo
    float rpg;   // Rebotes por jogo
    float apg;   // Assistências por jogo
    float c3c;   // Cestas de 3 convertidas por jogo
    float tov;   // Turnovers por jogo
    int aneis;   // Anéis de campeão
} Jogador; //meu novo tipo de dado que recebe char, float, float, float, float, float e int

Jogador Baralho[Qnt_Carta] = { //baralho (sem embaralhar) de tamhno 40 (de 0 a 39)
    // NOME          PPG   RPG  APG  C3C  TOV  ANEIS
    {"LeBron James", 27.1, 7.5, 7.4, 1.6, 3.5, 4},
    {"Stephen Curry", 24.8, 4.7, 6.4, 3.9, 3.1, 4},
    {"Kevin Durant", 27.3, 7.0, 4.4, 1.9, 3.1, 2},
    {"Giannis Antetokounmpo", 23.4, 9.8, 4.9, 0.7, 2.9, 1},
    {"Nikola Jokic", 20.9, 10.7, 6.9, 0.8, 2.7, 1},
    {"Luka Doncic", 28.7, 8.7, 8.3, 3.0, 4.0, 0},
    {"Joel Embiid", 27.9, 11.2, 3.6, 1.0, 3.6, 0},
    {"Jayson Tatum", 23.1, 7.2, 3.5, 2.5, 2.4, 1},
    {"Kawhi Leonard", 20.0, 6.4, 3.0, 1.7, 1.9, 2},
    {"James Harden", 24.1, 5.6, 7.1, 2.8, 3.7, 0},
    {"Russell Westbrook", 21.7, 7.1, 8.1, 1.1, 4.1, 0},
    {"Anthony Davis", 24.0, 10.6, 2.5, 0.5, 1.9, 1},
    {"Devin Booker", 24.3, 4.0, 5.0, 2.0, 2.5, 0},
    {"Damian Lillard", 25.1, 4.2, 6.7, 3.1, 2.8, 0},
    {"Kyrie Irving", 23.6, 4.0, 5.7, 2.3, 2.6, 1},
    {"Paul George", 20.8, 6.3, 3.7, 2.6, 2.6, 0},
    {"Jimmy Butler", 18.3, 5.3, 4.2, 0.7, 1.5, 0},
    {"Donovan Mitchell", 24.8, 4.3, 4.6, 3.0, 2.6, 0},
    {"Shai Gilgeous-Alexander", 22.8, 4.7, 4.8, 1.1, 2.1, 0},
    {"Anthony Edwards", 22.9, 5.2, 4.1, 2.4, 2.7, 0},
    {"Trae Young", 25.5, 3.6, 9.5, 2.6, 4.1, 0},
    {"De'Aaron Fox", 21.2, 3.8, 6.1, 1.5, 2.6, 0},
    {"Tyrese Haliburton", 17.3, 3.7, 8.7, 2.5, 2.2, 0},
    {"Bam Adebayo", 14.9, 8.7, 3.4, 0.1, 2.3, 0},
    {"Jaylen Brown", 18.6, 5.3, 2.4, 1.7, 2.1, 1},
    {"Domantas Sabonis", 15.7, 10.3, 4.8, 0.7, 2.7, 0},
    {"Rudy Gobert", 12.4, 11.8, 1.3, 0.0, 1.5, 0},
    {"Zion Williamson", 24.7, 6.5, 4.3, 0.1, 2.7, 0},
    {"Ja Morant", 22.5, 4.8, 7.4, 1.5, 3.0, 0},
    {"Victor Wembanyama", 21.4, 10.6, 3.9, 1.8, 3.7, 0},
    {"Kareem Abdul-Jabbar", 24.6, 11.2, 3.6, 0.0, 2.5, 6},
    {"Michael Jordan", 30.1, 6.2, 5.3, 0.5, 2.7, 6},
    {"Larry Bird", 24.3, 10.0, 6.3, 1.2, 3.1, 3},
    {"Hakeem Olajuwon", 21.8, 11.1, 2.5, 0.1, 3.0, 2},
    {"Bill Russell", 15.1, 22.5, 4.3, 0.0, 2.0, 11},
    {"Wilt Chamberlain", 30.1, 22.9, 4.4, 0.0, 3.0, 2},
    {"Kobe Bryant", 25.0, 5.2, 4.7, 1.4, 3.0, 5},
    {"Dennis Rodman", 7.3, 13.1, 1.8, 0.1, 1.1, 5},
    {"Magic Johnson", 19.5, 7.2, 11.2, 0.4, 3.9, 5},
    {"Steve Nash", 14.3, 3.0, 8.5, 1.4, 2.9, 0}
};

void Embaralhar(Jogador Baralho[], int quantidade) {
    for (int i = quantidade - 1; i > 0; i--) {// meu for iniciando do ultimo indice, enquanto o i for maior q 0 ele vai decrementando i
        int j = rand() % (i + 1); //vai sorteando um indice aleatorio de i entre 0 a 39, esse + 1 faz com que a quantidade seja sempre 40

        Jogador temp = Baralho[i];  //armazena o jogador do ultimo indíce na vav temporaria
        Baralho[i] = Baralho[j]; //esse ultimo indice vai receber o jogador que foi sorteado pela variavel J
        Baralho[j] = temp;  //e o jogador que foi sorteado o indice dele, vamos colocar no lugar dele o jogador da vav temporaria
    }
}

int SortearCarta(){  //função que vai retornar um valor inteiro
    return rand() % Qnt_Carta; //sorteia um indice aleatório de 0 a 39 (quantidade de carta = 40)
}


int main(){
    
    setlocale(LC_ALL, "pt_BR.UTF-8");   
    srand(time(NULL));
    
    int cartasorteada1; // Carta do primeiro jogador
    int cartasorteada2; // Carta do segundo jogador
    int opcao;
    int PP1 = 0, PP2 = 0; //PP1 = pontos player 1, PP2 = Pontos player 2;
    char player1[40], player2[40];

    int atributo;

do{
    printf("================ SUPER TRUNFO NBA ================\n");
    printf("[1] Explicações do jogo\n");
    printf("[2] Partida Player x Player\n");
    printf("[0] Sair\n");
    printf("Escolha uma opção: ");
    scanf("%d", &opcao);

    switch (opcao){
    case 1:
    printf("\n========== REGRAS DO SUPER TRUNFO NBA ==========\n");
    printf("A partida tem 5 rodadas.\n\n");

    printf("1. No inicio de cada rodada, o baralho e embaralhado.\n");
    printf("2. Cada jogador recebe uma carta da NBA.\n");
    printf("3. O jogador 1 escolhe o atributo nas rodadas 1, 3 e 5.\n");
    printf("4. O jogador 2 escolhe o atributo nas rodadas 2 e 4.\n");
    printf("5. O atributo escolhido e comparado nas duas cartas.\n\n");

    printf("ATRIBUTOS DISPONIVEIS:\n");
    printf("- Pontos por jogo (PPG)\n");
    printf("- Rebotes por jogo (RPG)\n");
    printf("- Assistencias por jogo (APG)\n");
    printf("- Cestas de 3 por jogo (C3C)\n");
    printf("- Turnovers por jogo (TOV)\n");
    printf("- Aneis de campeao\n\n");

    printf("Vence a rodada quem tiver o MAIOR valor no atributo.\n");
    printf("Excecao: em turnovers, vence o MENOR valor.\n");
    printf("O vencedor da rodada ganha 1 ponto.\n");
    printf("Em caso de empate no atributo, ninguem pontua.\n\n");

    printf("Na rodada seguinte, ambos recebem uma nova carta\n");
    printf("e a vez de escolher o atributo passa para o outro jogador.\n");
    printf("Como o baralho inteiro e embaralhado a cada rodada,\n");
    printf("cartas de rodadas anteriores podem aparecer novamente.\n\n");

    printf("Apos 5 rodadas, vence quem tiver mais pontos.\n");
    printf("Se o placar terminar igual, a partida termina empatada.\n");
    printf("======================================================\n\n\n");
    break;

    case 2:

        printf("Iniciando partida Player x Player...\n"); 
        printf("Quem vai ser o Player 1: ");
        scanf(" %39[^\n]", player1);

        printf("Quem vai ser o Player 2: ");
        scanf(" %39[^\n]", player2);

        for (int i = 0; i < 5; i++){ //loop de 1 a 5
        
            cartasorteada1 = SortearCarta();
            cartasorteada2 = SortearCarta();
            
            Jogador cartaPlayer1 = Baralho[cartasorteada1];
            Jogador cartaPlayer2 = Baralho[cartasorteada2];
            
            printf("Iniciando a %i rodada\n", i + 1);

            cartaPlayer1 = Baralho[cartasorteada1];
            printf("Carta sorteada do Player %s:\n", player1);
                     //meu array    meu indice   minha propriedade
            printf("%s\n", Baralho[cartasorteada1].nome);
            printf("PPG: %.2f\n", Baralho[cartasorteada1].ppg);
            printf("RPG: %.2f\n", Baralho[cartasorteada1].rpg);
            printf("APG: %.2f\n", Baralho[cartasorteada1].apg);
            printf("C3C: %.2f\n", Baralho[cartasorteada1].c3c);
            printf("TOV: %.2f\n", Baralho[cartasorteada1].tov);
            printf("ANEIS: %d\n", Baralho[cartasorteada1].aneis);

            cartaPlayer2 = Baralho[cartasorteada2];
            printf("Carta sorteada do Player %s:\n", player2);
                       //meu array    meu indice   minha propriedade
            printf("%s\n", Baralho[cartasorteada2].nome);
            printf("PPG: %.2f\n", Baralho[cartasorteada2].ppg);
            printf("RPG: %.2f\n", Baralho[cartasorteada2].rpg);
            printf("APG: %.2f\n", Baralho[cartasorteada2].apg);
            printf("C3C: %.2f\n", Baralho[cartasorteada2].c3c);
            printf("TOV: %.2f\n", Baralho[cartasorteada2].tov);
            printf("ANEIS: %d\n", Baralho[cartasorteada2].aneis);
            

            if (i % 2 == 0) {
                printf("%s, escolha o atributo:\n", player1);
            }
            else {
                printf("%s, escolha o atributo:\n", player2);
            }

            printf("[1] PPG\n");
            printf("[2] RPG\n");
            printf("[3] APG\n");
            printf("[4] C3C\n");                    
            printf("[5] TOV\n");
            printf("[6] Aneis\n");
            scanf("%d", &atributo); 

            switch (atributo){
                
                //Case de comparação de Pontos por Game (PPG)
                case 1: 
                    printf("\nAtributo escolhido: PPG\n");
                    printf("Player 1\n");
                    printf("Jogador: %s\n", cartaPlayer1.nome);
                    printf("PPG: %.2f\n", cartaPlayer1.ppg);

                    printf("\nPlayer 2\n");
                    printf("Jogador: %s\n", cartaPlayer2.nome);                            
                    printf("PPG: %.2f\n", cartaPlayer2.ppg);

                    if(cartaPlayer1.ppg > cartaPlayer2.ppg){

                        printf("\nPlayer %s Venceu a %i rodada\n\n",player1, i + 1);
                        PP1 += 1;
                    }
                    else if(cartaPlayer2.ppg > cartaPlayer1.ppg){
                        printf("\nPlayer %s Venceu a %i rodada\n\n",player2, i + 1);
                        PP2 += 1;                            
                    }
                    else{
                        printf("\nEmpate, nenhum jogador pontuou nessa rodada.\n");
                    }
                    break;
                    
                //Case de comparação de Rebote por Game (RPG)
                case 2: 
                    printf("\nAtributo escolhido: RPG\n");
                    printf("Player 1\n");
                    printf("Jogador: %s\n", cartaPlayer1.nome);
                    printf("RPG: %.2f\n", cartaPlayer1.rpg);

                    printf("Player 2\n");
                    printf("Jogador: %s\n", cartaPlayer2.nome);                            
                    printf("RPG: %.2f\n", cartaPlayer2.rpg);

                    if(cartaPlayer1.rpg > cartaPlayer2.rpg){

                        printf("Player %s Venceu a %i rodada\n\n",player1, i + 1);
                        PP1 += 1;
                    }
                    else if(cartaPlayer2.rpg > cartaPlayer1.rpg){
                        printf("Player %s Venceu a %i rodada\n\n",player2, i + 1);
                        PP2 += 1;                            
                    }
                    else{
                        printf("\nEmpate, nenhum jogador pontuou nessa rodada.\n");
                    }
                    break;    
            }
            
        }
            
        //Verifica qual jogador ganhou e retorna uma tabela mostrando nome do jogador e seus pontos
        if (PP1 > PP2){
            printf("\n\n============ Placar final ============\n");
            printf("Jogador: %s \tJogador: %s\n", player1, player2);
            printf("Pontos: %d      Pontos: %d\n", PP1, PP2);
            printf("\nO jogador %s ganhou!!\n\n", player1);
            
        }
        else{
            printf("\n\n============ Placar final ============\n");
            printf("Jogador: %s x Jogador: %s\n", player1, player2);
            printf("Pontos: %d      Pontos: %d\n", PP1, PP2);
            printf("O jogador %s ganhou!!\n\n", player2);
        }
        
    }

}while(opcao != 0);
  
    printf("Programa Finalizado...");
    
    return 0; 
}