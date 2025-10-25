//Réaliser une classe C++ "vecteur3d" permettant de manipuler des vecteurs à 3 composantes (de type float). On y prévoira :
// − un constructeur, avec des valeurs par défaut (0), − une fonction d’affichage des 3 composantes du vecteur, sous la forme : (x, y, z)
// − une fonction permettant d’obtenir la somme de 2 vecteurs ;
//− une fonction permettant d’obtenir le produit scalaire de 2 vecteurs.
// − une fonction coincide permettant de savoir si 2 vecteurs ont mêmes composantes.
//− une fonction qui renvoie la norme du vecteur
// − une fonction nommée normax permettant d’obtenir, parmi deux vecteurs, celui qui a la plus grande norme. On prévoira trois situations :
// − le résultat est renvoyé par valeur ;
//− le résultat est renvoyé par adresse, l’argument étant également transmis par adresse.
// − le résultat est renvoyé par référence, l’argument étant également transmis par référence.
#include <iostream>
#include <cmath>// pour sqrt()
 using namespace std;
  class Vecteur3D{
   private:
    float x,y,z;
   public:
    Vecteur3D(float a=0,float b=0, float c=0)
    :x(a),y(b),z(c){}
  void afficher()const{
        cout<<"("<<x<<","<<y<<","<<z<<")";
    }
    Vecteur3D somme(const Vecteur3D &v)const{
        return Vecteur3D(x+v.x,y+v.y,z+v.z);
    }
    float produitScalaire(const Vecteur3D &v)const{
        return x*v.x+y*v.y+z*v.z;
    }
    bool coincide(const Vecteur3D &v) const {
        return (x==v.x&&y==v.y&&z==v.z);
    }
    float norme()const {
        return sqrt(x*x+y*y+z*z);
    }
    Vecteur3D normax_valeur(const Vecteur3D &v)const{
        if (this->norme()>=v.norme())
            return *this;
        else
            return v;
    }
    const Vecteur3D* normax_adresse(const Vecteur3D *v) const {
        if (this->norme() >= v->norme())
            return this;
        else
            return v;
    }
    const Vecteur3D& normax_reference(const Vecteur3D &v) const {
        if (this->norme() >= v.norme())
            return *this;
        else
            return v;
    }
};
int main(){
    Vecteur3D v1(1,2,3);
    Vecteur3D v2(4,5,6);
    cout << "v1 = "; v1.afficher(); cout << endl;
    cout << "v2 = "; v2.afficher(); cout << endl;
    Vecteur3D vsomme = v1.somme(v2);
    cout << "\nSomme de v1 et v2 = ";
    vsomme.afficher(); cout << endl;
    cout << "Produit scalaire v1 . v2 = " << v1.produitScalaire(v2) << endl;
    cout << "v1 et v2 coïncident ? " << (v1.coincide(v2) ? "Oui" : "Non") << endl;
    cout << "Norme de v1 = " << v1.norme() << endl;
    cout << "Norme de v2 = " << v2.norme() << endl;
    Vecteur3D vmax1 = v1.normax_valeur(v2);
    cout << "\nVecteur avec plus grande norme (par valeur) : ";
    vmax1.afficher(); cout << endl;
    const Vecteur3D *vmax2 = v1.normax_adresse(&v2);
    cout << "Vecteur avec plus grande norme (par adresse) : ";
    vmax2->afficher(); cout << endl;
    const Vecteur3D &vmax3 = v1.normax_reference(v2);
    cout << "Vecteur avec plus grande norme (par référence) : ";
    vmax3.afficher(); cout << endl;
return 0;
}
