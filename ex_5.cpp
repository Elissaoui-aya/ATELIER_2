//Ecrire un programme C++ qui : 1-déclare un entier a;2-déclare 1 référence vers cet entier ref_a;3-déclare 1 ptr vers cet entier p_a;4-affiche les vars,leurs adresses,la val pointée
#include <iostream>
using namespace std;
 int main(){
    int a=2;
    int &ref_a=a;
    int *p_a=&a;
     cout << "la valeur de a est:"<<a<<endl;
     cout << "l'adresse de a est:"<<&a<<endl;
     cout << "la valeur de ref_a:"<<ref_a<<endl;
     cout << "l'adresse de ref_a:"<<&ref_a<<endl;
     cout << "la valeur de p_a:"<<p_a<<endl;
     cout << "la valeur pointée par p_a:"<<*p_a<<endl;
     cout << "l'adresse de p_a:"<<&p_a<< endl;
 return 0;
}
