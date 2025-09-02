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
Personagem p2={"Zed1",0,0,0};
Personagem p3={"Zed2",0,0,0};
Personagem p4={"Zed3",0,0,0};
Personagem p5={"Zed4",0,0,0};
Personagem p6={"Zed5",0,0,0};


int status(){
	printf(" %s poder: %d defesa: %d vida: %d\n",p1.nome, p1.poder, p1.defesa, p1.vida);
    printf(" %s poder: %d defesa: %d vida: %d\n",p2.nome, p2.poder, p2.defesa, p2.vida);
}


int inimigo(){
    srand(1);
    p2.poder=20+(rand()%11);
    p2.defesa=10+(rand()%21);
    p2.vida=20+(rand()%31);
    p3.poder=20+(rand()%11);
    p3.defesa=10+(rand()%21);
    p3.vida=20+(rand()%31);
    p4.poder=20+(rand()%11);
    p4.defesa=10+(rand()%21);
    p4.vida=20+(rand()%31);
    p5.poder=20+(rand()%11);
    p5.defesa=10+(rand()%21);
    p5.vida=20+(rand()%31);
    p6.poder=20+(rand()%11);
    p6.defesa=10+(rand()%21);
    p6.vida=20+(rand()%31);
}

int ataque(){
   inimigo();
   int dano1 = p1.poder - p2.defesa;
   int dano2 = p2.poder - p1.defesa;
   int dano3 = p1.poder - p3.defesa;
   int dano4 = p3.poder - p1.defesa;
   int dano5 = p1.poder - p4.defesa;
   int dano6 = p4.poder - p1.defesa;
   int dano7 = p1.poder - p5.defesa;
   int dano8 = p5.poder - p1.defesa;
   int dano9 = p1.poder - p6.defesa;
   int dano10 = p6.poder - p1.defesa;

   if (dano1<0){
        dano1=0;
   }
   if (dano2<0){
        dano2=0;
   }
   if (dano3<0){
        dano2=0;
   }
   if (dano4<0){
        dano2=0;
   }
   if (dano5<0){
        dano2=0;
   }
   if (dano6<0){
        dano2=0;
   }
   if (dano7<0){
        dano2=0;
   }
    if (dano8<0){
        dano1=0;
   }
    if (dano9<0){
        dano1=0;
   }
    if (dano10<0){
        dano1=0;
   }
   while (("%d" && "%d",p1.vida,p2.vida)>0){
    printf(" %s poder: %d defesa: %d vida: %d\n",p1.nome, p1.poder, p1.defesa, p1.vida);
    printf(" %s poder: %d defesa: %d vida: %d\n",p2.nome, p2.poder, p2.defesa, p2.vida);
     p1.vida=p1.vida-dano2;
     p2.vida=p2.vida-dano1;
   }
   if ((("%d",p1.vida)<=0 && ("%d",p2.vida)<=0)){
    printf(" Ambos morreram\n");
   }
   else if (("%d",p1.vida)<=0){
    printf(" Zed1 venceu\n");
   }
   else if (("%d",p2.vida)<=0){
    printf(" Xil venceu 1 round\n");
   }
   while (("%d" && "%d",p1.vida,p3.vida)>0){
    printf(" %s poder: %d defesa: %d vida: %d\n",p1.nome, p1.poder, p1.defesa, p1.vida);
    printf(" %s poder: %d defesa: %d vida: %d\n",p3.nome, p3.poder, p3.defesa, p3.vida);
     p1.vida=p1.vida-dano4;
     p3.vida=p3.vida-dano3;
   }
   if ((("%d",p1.vida)<=0 && ("%d",p3.vida)<=0)){
    printf(" Ambos morreram\n");
   }
   else if (("%d",p1.vida)<=0){
    printf(" Zed2 venceu\n");
   }
   else if (("%d",p3.vida)<=0){
    printf(" Xil venceu 2 rounds\n");
   }
   while (("%d" && "%d",p1.vida,p4.vida)>0){
    printf(" %s poder: %d defesa: %d vida: %d\n",p1.nome, p1.poder, p1.defesa, p1.vida);
    printf(" %s poder: %d defesa: %d vida: %d\n",p4.nome, p4.poder, p4.defesa, p4.vida);
    p1.vida=p1.vida-dano6;
    p4.vida=p4.vida-dano5;
   }
   if ((("%d",p1.vida)<=0 && ("%d",p4.vida)<=0)){
    printf(" Ambos morreram\n");
   }
   else if (("%d",p1.vida)<=0){
    printf(" Zed3 venceu\n");
   }
   else if (("%d",p4.vida)<=0){
    printf(" Xil venceu 3 rounds\n");
   }
   while (("%d" && "%d",p1.vida,p5.vida)>0){
    printf(" %s poder: %d defesa: %d vida: %d\n",p1.nome, p1.poder, p1.defesa, p1.vida);
    printf(" %s poder: %d defesa: %d vida: %d\n",p5.nome, p5.poder, p5.defesa, p5.vida);
    p1.vida=p1.vida-dano2;
    p5.vida=p5.vida-dano1;
   }
   if ((("%d",p1.vida)<=0 && ("%d",p5.vida)<=0)){
    printf(" Ambos morreram\n");
   }
   else if (("%d",p1.vida)<=0){
    printf(" Zed4 venceu\n");
   }
   else if (("%d",p5.vida)<=0){
    printf(" Xil venceu 4 rounds\n");
   }
   while (("%d" && "%d",p1.vida,p6.vida)>0){
    printf(" %s poder: %d defesa: %d vida: %d\n",p1.nome, p1.poder, p1.defesa, p1.vida);
    printf(" %s poder: %d defesa: %d vida: %d\n",p6.nome, p6.poder, p6.defesa, p6.vida);
    p1.vida=p1.vida-dano2;
    p6.vida=p6.vida-dano1;
   }
   if ((("%d",p1.vida)<=0 && ("%d",p6.vida)<=0)){
    printf(" Ambos morreram\n");
   }
   else if (("%d",p1.vida)<=0){
    printf(" Zed5 venceu\n");
   }
   else if (("%d",p6.vida)<=0){
    printf(" Xil venceu todos os rounds\n");
   }
   return 0;
}


int main(){
    ataque();
	return 0;
}