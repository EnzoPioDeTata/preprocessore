#include <stdio.h>
#define CUBE(num) num * num

int main(){
    int num, ris;
    printf("Inserisci il numero di cui vuoi calcolare il cubo:\n");
    scanf("%d", &num);
    ris = num * CUBE(num);
    printf("Il cubo di %d e\': %d\n", num, ris);
    return 0;
}