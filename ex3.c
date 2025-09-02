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
   while (("%d" && "%d",p1.vida,p2.vida)>0){
    p2.vida=p2.vida-dano1;
    p1.vida=p1.vida-dano2;
    printf(" %s poder: %d defesa: %d vida: %d\n",p1.nome, p1.poder, p1.defesa, p1.vida);
    printf(" %s poder: %d defesa: %d vida: %d\n",p2.nome, p2.poder, p2.defesa, p2.vida);
   }
   if ((("%d",p1.vida)<=0 && ("%d",p2.vida)<=0)){
    printf(" Ambos morreram");
   }
   else if (("%d",p1.vida)<=0){
    printf(" Yen venceu");
   }
   else if (("%d",p2.vida)<=0){
    printf(" Xil venceu");
   }
   return 0;
}


int main(){
    ataque();
	return 0;
}