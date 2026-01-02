#include <stdio.h>
#include <math.h>
#define AREA(r) M_PI * r * r
#define PERIMETRO(r) 2 * M_PI * r

int main(){
    int r;
    float ris_a, ris_p;
    printf("Inserisci il raggio del cerchio\n");
    scanf("%d", &r);
    ris_a = AREA(r);
    ris_p = PERIMETRO(r);
    printf("L'area del cerchio e\': %.2f\n", ris_a);
    printf("Il perimetro del cerchio e\': %.2f\n", ris_p);
    return 0;
}