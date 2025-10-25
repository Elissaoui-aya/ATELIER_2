//Écrire 1 fct nommée incrementer() permettant d’incrémenter la val d’1 var passée en paramètre et une fct nommée permuter() permettant d’échanger les contenus de 2 variables de type int fournies en argument : 1. en transmettant l’adresse des variables concernées (seule méthode utilisable en C) ; 2. en utilisant la transmission par référence. Dans les deux cas, écrire un programme (main) qui teste les deux fonctions.
#include <iostream>
 using namespace std;
  void incrementer(int*x){
    (*x)++;
  }
  void permuter(int*a,int*b){
    int tmp=*a;
    *a=*b;
    *b=tmp;
  }
 int main(){
  int x=2,y=5;
    cout<<"Passage par adresse:"<<endl;
    cout<<"la valeur de x avant l'incrementation est:"<<x<<endl;
     incrementer(&x);
    cout<<"la valeur de x après l'incrementatin est:"<<x<<endl;
    cout<<"la valeur de x et y avant la permutation:"<<"x="<<x<<" "<<"y="<<y<<endl;
     permuter(&x,&y);
    cout<<"Après la permutation:"<<"x="<<x<<" "<<"y="<<y<<endl;
return 0;
}
