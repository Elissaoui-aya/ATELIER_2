#include<iostream>//Écrire 1fct,sans arg ni vaL de retour,qui se contente d’afficher, à chaque appel, le
//nombre total de fois où elle a été appelée sous la forme : appel numéro 3
using namespace std;
void compter_appels() {
    static int ctr = 0;
    ctr++;
    cout<<"appel numéro "<<ctr<<endl;
}
int main() {
    compter_appels(); // appel num_1
    compter_appels(); // appel num_2
    compter_appels(); // appel num_3
    return 0;
}
