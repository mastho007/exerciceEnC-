#include "Nom.h"
#include "CChaine.h"
#include <iostream>
using namespace std;




//c'tor avec valeur par défault
Nom::Nom(CChaine nom, CChaine prenom, CChaine titre, CChaine surnom)
	: m_nom(nom), m_prenom(prenom), m_titre(titre), m_surnom(surnom) {

	cout<< "c'tor 4 parametres."<< endl;
}


//getter
const char* Nom::AfficheNom() const {

	return m_nom.getChaine();
}
const char* Nom::AffichePrenom() const {

	return m_prenom.getChaine();
}
const char* Nom::AfficheTitre() const {

	return m_titre.getChaine();
}
const char* Nom::AfficheSurnom() const {

	return m_surnom.getChaine();
}


//surcharge des operator << et >>
ostream& operator << (ostream& ostr, const Nom& oNom) {


	return ostr << oNom.AfficheNom() << " " << oNom.AffichePrenom() << " dit " << oNom.AfficheSurnom()
	       << " occupe le titre de " << oNom.AfficheTitre() << "." << endl;

}

istream& operator >> (istream& istr, Nom& oNom) {


	cout << "Inserer les donnees pour un objet Nom :\n";
	cout << "\t Nom :";
	istr >> oNom.m_nom;
	cout << "\t Prenom :";
	istr >> oNom.m_prenom;
	cout << "\t Surnom :";
	istr  >> oNom.m_surnom;
	cout << "\t Titre :";
	istr >> oNom.m_titre;

	return istr;

}















