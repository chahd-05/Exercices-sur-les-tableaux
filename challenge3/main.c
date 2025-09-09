#include <stdio.h>

int main() {
    int n;
    printf("Entrez le nombre d'elements : ");
    scanf("%d", &n);

    int tableau[n];
    int somme = 0;

    for (int i = 0; i < n; i++) {
        printf("Entrez l'element %d : ", i+1);
        scanf("%d", &tableau[i]);
        somme = somme + tableau[i];
    }

    printf("La somme des elements est : %d\n", somme);
    return 0;
}
