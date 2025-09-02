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
int main(){
	status();
	return 0;
}