//Écrire 2 fcts à un argument entier et une valeur de retour entière permettant de préciser sil’argument reçu est multiple de 2 (pour la fct1) ou multiple de 3 (pour la fct 2).
#include<iostream>
using namespace std ;
int multiple_2(int n){
 if (n%2==0)
  return 1;//retourne 1 si n multiple de 2
 else
  return 0;//si n n'est pas multiple de 2
}
int multiple_3(int n){
 if (n%3==0)
  return 1;//retourne 1 si n multiple de 3
 else
  return 0;//si n n'est pas multiple de 3
}
int main(){
int n;
cout<<"donner un nombre entier";
cin>>n;
if(multiple_2(n)) cout<<"il est pair"<<endl;
if(multiple_3(n)) cout<<"il est multiple de 3"<<endl;
if(multiple_2(n)&& multiple_3(n))cout<<"il est divisible par 6"<<endl;
return 0;
}
