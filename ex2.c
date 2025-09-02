#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <string.h>
#include <limits.h>
#include <ctype.h>
#include <time.h>
#include <stdbool.h>

typedef struct {
	char nome[80];
	int poder;
	int defesa;
	int vida;
} Personagem;

Personagem p1={"Xil", 54, 12, 100};
Personagem p2={"Yen", 40, 20, 100};

int status(){
	printf(" %s poder: %d defesa: %d vida: %d\n",p1.nome, p1.poder, p1.defesa, p1.vida);
    printf(" %s poder: %d defesa: %d vida: %d\n",p2.nome, p2.poder, p2.defesa, p2.vida);
}

int ataque(){
   int dano1 = p1.poder - p2.defesa;
   int dano2 = p2.poder - p1.defesa;
   if (dano1<0){
        dano1=0;
   }
   if (dano2<0){
        dano2=0;
   }
   printf("\n Ataque de Xil a Yen vai causar %d de dano\n Ataque de Yen a Xil vai causar %d de dano ", dano1, dano2);
   return 0;
}

int main(){
	status();
    ataque();
	return 0;
}