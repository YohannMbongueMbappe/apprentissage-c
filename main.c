#include <stdio.h>

int main() {
    // 1. On déclare un tableau d'entiers qui peut contenir 3 notes/scores
    int scores[3] = {11, 6, 8};
    
    // 2. On peut lire ou modifier une case précise en utilisant les crochets [ ]
    printf("Mon tout premier score était : %d\n", scores[0]); // Index 0 = 11
    printf("Mon meilleur score est : %d\n", scores[1]);      // Index 1 = 6

    // 3. Calculons la moyenne (Somme des cases divisée par 3)
    int somme = scores[0] + scores[1] + scores[2];
    float moyenne = (float)somme / 3; // Le (float) sert à avoir un résultat à virgule

    printf("La moyenne de mes parties est de : %.2f tentatives\n", moyenne);

    return 0;
}
