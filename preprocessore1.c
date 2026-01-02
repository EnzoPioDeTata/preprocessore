#include <stdio.h>

#define COST 1936.26
#define EL(euro) euro * COST
#define LE(lira) lira / COST

int main(){
    int scelta;
    float euro, lira, risultato;
    while(1){
        printf("\n1. Convertitore EURO - LIRA\n");
        printf("2. Convertitore LIRA - EURO\n");
        printf("3. Esci\n");
        scanf("%d", &scelta);

        if(scelta == 3){
            return 0;
        }

        switch(scelta){
            case 1:
                printf("Inserisci il valore in euro da convertire:\n");
                scanf("%f", &euro);
                risultato = EL(euro);
                printf("Il valore in lire e\': %.2f\n", risultato);
                break;
                case 2:
                printf("Inserisci il valore in lira da convertire:\n");
                scanf("%f", &lira);
                risultato = LE(lira);
                printf("Il valore in euro e\': %.2f\n", risultato);
            break;
            default:
                printf("Operazione non riconosciuta\n");
        }
    }
}
