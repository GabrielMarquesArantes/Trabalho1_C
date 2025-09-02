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
Personagem p3={"Zed",0,0,0};


int status(){
	printf(" %s poder: %d defesa: %d vida: %d\n",p1.nome, p1.poder, p1.defesa, p1.vida);
    printf(" %s poder: %d defesa: %d vida: %d\n",p2.nome, p2.poder, p2.defesa, p2.vida);
}


int inimigo(){
    srand(1);
    p3.poder=20+(rand()%11);
    p3.defesa=10+(rand()%21);
    p3.vida=20+(rand()%31);
}

int ataque(){
   inimigo();
   int dano1 = p1.poder - p2.defesa;
   int dano2 = p2.poder - p1.defesa;
   int danoesp1 = p1.poder - p3.defesa;
   int danoesp2 = p3.poder - p1.defesa;
   if (danoesp1<0){
        dano1=0;
   }
   if (danoesp2<0){
        dano2=0;
   }
    printf(" %s poder: %d defesa: %d vida: %d\n",p1.nome, p1.poder, p1.defesa, p1.vida);
    printf(" %s poder: %d defesa: %d vida: %d\n",p3.nome, p3.poder, p3.defesa, p3.vida);
   while (("%d" && "%d",p1.vida,p3.vida)>0){
    p3.vida=p3.vida-danoesp1;
    p1.vida=p1.vida-danoesp2;
    printf(" %s poder: %d defesa: %d vida: %d\n",p1.nome, p1.poder, p1.defesa, p1.vida);
    printf(" %s poder: %d defesa: %d vida: %d\n",p3.nome, p3.poder, p3.defesa, p3.vida);
   }
   if ((("%d",p1.vida)<=0 && ("%d",p3.vida)<=0)){
    printf(" Ambos morreram");
   }
   else if (("%d",p1.vida)<=0){
    printf(" Zed venceu");
   }
   else if (("%d",p3.vida)<=0){
    printf(" Xil venceu");
   }
   return 0;
}


int main(){
    ataque();
	return 0;
}