#include <stdio.h>
typedef struct ETUDIANT{
    char nom[20];
    char prenom[20];
    int age;
    float Note1;
    float Note2;
    float moyenne;
} ETUDIANT;
ETUDIANT saisir_etudiant(){
    ETUDIANT e;
    printf("Nom: ");
    scanf("%s", e.nom);
    printf("Prenom: ");
    scanf("%s", e.prenom);
    printf("Age: ");
    scanf("%d", &e.age);
    printf("Note1: ");
    scanf("%f", &e.Note1);
    printf("Note2: ");
    scanf("%f", &e.Note2);
    e.moyenne = (e.Note1 + e.Note2) / 2;
    return e;
}
void afficher_etudiant(ETUDIANT e){
    printf("Informations de l'etudiant:\n");
    printf("Nom: %s\n", e.nom);
    printf("Prenom: %s\n", e.prenom);
    printf("Age: %d ans\n", e.age);
    printf("Note1: %.2f\n", e.Note1);
    printf("Note2: %.2f\n", e.Note2);
    printf("Moyenne: %.2f\n", e.moyenne);
   // printf("Resultat: %s\n", (e.moyenne >= 10) ? "Admis" : "Recalé");
   if (e.moyenne >= 10){
        printf("L'etudiant est admis\n");
    } else {
        printf("L'etudiant est recalé\n");
    }
}
int main(){
    ETUDIANT T;
     T = saisir_etudiant();
    afficher_etudiant(T);
    return 0;
}