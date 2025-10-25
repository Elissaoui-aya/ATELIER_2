// partie 2 d'ex 3
#include<iostream>
using namespace std;
int main(){
int T[10];
int *p;
cout<<"entrez 10 entiers"<<endl;
for(p=T;p<T+10;p++){
    cout<<"l'élément num:"<<p-T+1<<endl;
    cin>>*p;
}
int max=*T;
int min=*T;
for(p=T+1;p<T+10;p++){
    if(max<*p) max=*p;
    if(min>*p) min=*p;
}
cout<<"le maximum est:"<<max<<endl;
cout<<"le minimum est:"<<min<<endl;
return 0;
}

