//Écrire, de 2 façons diff, un prog qui lit 10 nbr entiers dans un tab avant d’en rechercher le plus grand et le plus petit :1- en utilisant uniquement le « formalisme tableau » 2-en utilisant le « formalisme pointeur », à chaque fois que cela est possible.
#include<iostream>
using namespace std;
int main(){
int T[10];
cout<<"entrez 10 entiers"<<endl;
for(int i=0;i<=9;i++){
    cout<<"l'élément num:"<<i+1<<endl;
    cin>>T[i];
}
int max=T[0];
int min=T[0];
for(int i=0;i<=9;i++){
    if(max<T[i]) max=T[i];
    if(min>T[i]) min=T[i];
}
cout<<"le maximum est:"<<max<<endl;
cout<<"le minimum est:"<<min<<endl;
return 0;
}

