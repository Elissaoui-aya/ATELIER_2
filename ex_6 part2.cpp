//partie 2 d'ex 6
#include <iostream>
using namespace std;
  void incrementer(int&x){
    x++;
  }
  void permuter(int&a,int&b){
    int tmp=a;
    a=b;
    b=tmp;
  }
int main() {
    int x=2,y=7;

    cout<<"Passage par référence:"<<endl;
    cout<<"la valeur de x avant l'incrementation est:"<<x<<endl;
       incrementer(x);
    cout<<"la valeur de x après l'incrementation est:"<<x<<endl;
    cout<<"la valeur de x et y avant la permutation:"<<"x="<<x<<" "<<"y="<<y<<endl;
       permuter(x,y);
    cout<<"la valeur de x et y après la permutation:"<<"x="<<x<<" "<<"y="<<y<<endl;
return 0;
}
