#include <iostream>
using namespace std;
 int main(){
    int N;
    int *T=nullptr;
    int *NT=nullptr;
     cout <<"Entrez la taille du tableau";
     cin >>N;
     T= new int[N];
     cout<<"entrez les élements du tableau"<<endl;
    for (int i=0;i<=N;i++){
        cout <<"l'element num"<<i + 1<<endl;
        cin >>T[i];
    }
     NT= new int[N];
    for (int i=0;i<=N;i++){
        NT[i]=T[i]*T[i];
    }
    delete[]T;
    T=nullptr;
    cout<<"Les carrés des nombres sont:"<<endl;
    for (int i=0;i<=N;i++){
        cout<<NT[i]<<" ";
    }
    delete[]NT;
    NT=nullptr;
    return 0;
}
