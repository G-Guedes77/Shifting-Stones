#ifndef JOGO_H
#define JOGO_H

#include <stdbool.h> 
#define MAX_MAO 6           
#define MAX_PEDRAS 9        
#define DIM_TABULEIRO 3     
#define TOTAL_CARTAS 20


typedef enum{
	VAZIO=-1,
	AMARELO,
	AMARELO_ESCURO,
	ROXO,
	CINZENTO,
	PRETO,
	ROSA,
	AZUL_CLARO,
	LARANJA,
 } Cor;
typedef struct {
	int id;
	Cor frente;
	Cor verso;
	bool FaceVisivel;
} Pedra;

typedef struct {
	int id;
	int pontos;
	char descricao[50];
} Carta;

typedef struct {
	int id;
	Carta mao[MAX_MAO];
	int qtdCartas;
	int pontuacao;
} Jogador;
typedef struct {
	Pedra tabuleiro[DIM_TABULEIRO][DIM_TABULEIRO];
	Carta baralho[TOTAL_CARTAS];
	int totalCartasBaralho;
	Jogador jogadores[2];
	int turnoAtual;
	
} Jogo;

void inicializarJogo(Jogo *jogo);
const char* getNomeCor(Cor c);

#endif
