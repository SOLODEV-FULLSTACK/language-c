#include <stdio.h>
typedef struct ETUDIANT {
    char prenom[20];
    char nom[20];
    float moyenne;
    int age;
} ETUDIANT;
ETUDIANT creer(){
 ETUDIANT T;
 printf("donnez ton nom :");
 scanf("%s",T.nom);
 printf("donnez ton prenom :");
 scanf("%s",T.prenom);
 printf("donnez ton note :");
 scanf("%f",&T.moyenne);
 printf("donnez ton age :");
 scanf("%d",&T.age);
 return T;
}
void afficher(ETUDIANT T){
    printf(" -----STATUT-----");
    printf(" \nNOM :%s",T.nom);
    printf(" \nPRENOM :%s",T.prenom);
    printf(" \nAGE :%d ans",T.age);
    printf(" \nMOYENNE :%.2f",T.moyenne);
    printf("\n------FIN------");
}
int main(){
    ETUDIANT S;
    S = creer();
    afficher(S);
    return 0;
}