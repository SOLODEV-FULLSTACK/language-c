#include <stdio.h>
// declaration de structure et synonume rationnel
typedef struct rationnel{
    int numerateur;
    int denominateur;
}rationnel;
// fonction creer
rationnel creer(){
 rationnel r;
    printf("Saisir le numerateur :");
    scanf("%d",&r.numerateur);
    do{
        printf("Saisir le denominateur :");
        scanf("%d",&r.denominateur);
        if(r.denominateur == 0){
            printf("Le nombre superieur zero");
        }
    }while (r.denominateur == 0);
    return r;
}
// fonction afficher
void afficher(rationnel r){
    
    printf("%d/%d\n",r.numerateur,r.denominateur);
}
// fonction produit
rationnel produit(rationnel r1,rationnel r2){
    rationnel r;
    r.numerateur = r1.numerateur * r2.numerateur;
    r.denominateur = r1.denominateur * r2.denominateur;
    return r;
}
// fonction somme
rationnel somme(rationnel r1,rationnel r2){
    rationnel r;
    r.numerateur = r1.numerateur * r2.denominateur + r2.numerateur * r1.denominateur;
    r.denominateur = r1.denominateur *r2.denominateur;
    return r;
}
// testons
int main(){
    rationnel S,P,r1,r2;
    r1 = creer();
    r2 = creer();
    P = produit(r1,r2);
    S = somme(r1,r2);
    afficher(r1);
    afficher(r2);
    afficher(P);
    afficher(S);
    return 0;
}