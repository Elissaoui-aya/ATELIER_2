//Vous devez concevoir une classe appelée Voiture qui représente les caractéristiques d'une voiture et ses comportements associés. La classe doit inclure les éléments suivants :Attributs :
//1. marque (de type std::string) : la marque de la voiture.
//2. modele (de type std::string) : le modèle de la voiture.
//3. annee (de type int) : l'année de fabrication de la voiture.
//4. kilometrage (de type float) : le kilométrage actuel de la voiture.
//5. vitesse (de type float) : la vitesse actuelle de la voiture.Méthodes :
//1. Constructeur par défaut : Initialise tous les attributs avec des valeurs par défaut.
//2. Constructeur avec paramètres : Permet d'initialiser la voiture avec une marque, un modèle, une année, un kilométrage et une vitesse initiale.
//3. Méthode accelerer(float valeur) : Incrémente la vitesse actuelle de la voiture en fonction de la valeur passée en paramètre.
//4. Méthode freiner(float valeur) : Diminue la vitesse actuelle de la voiture en fonction de la valeurpassée en paramètre, sans que la vitesse ne devienne négative.
//5. Méthode afficherInfo() : Affiche les informations sur la voiture (marque, modèle, année,kilométrage, vitesse).
//6. Méthode avancer(float distance) : Incrémente le kilométrage en fonction de la distance passéeen paramètre.
//7. Destructeur : Affiche un message indiquant que la voiture est détruite.
#include <iostream>
#include <string>
  using namespace std;
   class Voiture{
    private:
     string marque;
     string modele;
      int annee;
      float kilometrage;
      float vitesse;

    public:

     Voiture(){
        marque="Inconnue";
        modele="Inconnu";
        annee=0;
        kilometrage=0;
        vitesse=0;
        cout<<"Constructeur par défaut"<<endl;
     }
    Voiture(string B,string Nw,int an,float km,float v){
        marque=B;
        modele=Nw;
        annee=an;
        kilometrage=km;
        vitesse=v;
        cout<<"Constructeur avec paramètres"<<endl;
    }
   void accelerer(float n){
        if (n>0)
            vitesse+=n;
        cout<<"La voiture accélère de"<<n<<"km/h"<<endl;
    }
    void freiner(float n){
        if (n>0){
            vitesse -=n;
            if(vitesse<0)
                vitesse=0;
        }
        cout<<"La voiture freine de"<<n<<"km/h"<<endl;
    }
    void afficherInfo()const{
        cout << "la Marque:"<<marque<<endl;
        cout << "le Modele:"<<modele<<endl;
        cout << "L'Annee:"<<annee<<endl;
        cout << "Kilometrage:"<<kilometrage<<"km"<<endl;
        cout << "Vitesse:"<<vitesse<<"km/h"<<endl;
        }
    void avancer(float distance){
        if(distance>0)
            kilometrage+=distance;
        cout<<"La voiture avance de"<<distance<<"km"<<endl;
    }
   Voituree(){
        cout<<"La voiture"<<marque<< " " <<modele<<"est détruite"<<endl;
    }
};
int main(){
    Voiture v1;
     v1.afficherInfo();
    Voiture v2("BMW", "3 Series(330i)",2020, 35000,120);
    v2.afficherInfo();
    v2.accelerer(30);
    v2.freiner(40);
    v2.avancer(120.5);
    v2.afficherInfo();
return 0;
}
