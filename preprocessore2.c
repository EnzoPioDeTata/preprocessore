#include <stdio.h>
#define ABSOLUTE(num) -1

int main(){
    int num, ris;
    printf("Inserisci il numero di cui vuoi calcolare il valore assoluto:\n");
    scanf("%d", &num);
        if(num >= 0){
            printf("Il valore assoluto e\': %d\n", num);
        }
        if(num < 0){
            ris = num * ABSOLUTE(num);
            printf("Il valore assoluto e\': %d\n", ris);
        }
}
