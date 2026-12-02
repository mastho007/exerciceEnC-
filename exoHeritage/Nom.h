#include "CChaine.h"
#include <iostream>
using namespace std;

class Nom {

private:
	CChaine m_nom;
	CChaine m_prenom;
	CChaine m_titre;
	CChaine m_surnom;

public:


	//c'tor 4 paramètres avec des valeurs par défault
	Nom(CChaine nom = "Hausmann", CChaine prenom = "Thomas", CChaine titre = "PDG", CChaine surnom = "TomTom");


	//surcharge des operator << et >>
	friend ostream& operator << (ostream& ostr, const Nom& oNom);
	friend istream& operator >> (istream& istr, Nom& oNom);


	//on affiche la chaine pour chaque donnée membre
	const char* AfficheNom() const;
	const char* AffichePrenom() const;
	const char* AfficheTitre() const;
	const char* AfficheSurnom() const;




};