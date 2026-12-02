#include "Adresse.h"
#include <iostream>
using namespace std;




Adresse::Adresse(CChaine adresse,
                 CChaine codePostal,
                 CChaine ville,
                 CChaine pays) : m_adresse(adresse), m_codePostal(codePostal), m_ville(ville), m_pays(pays) {

	cout<< "c'tor Adresse."<< endl;

}





ostream& operator << (ostream& ostr, const Adresse& oAdresse) {

	return ostr << "L'adresse : " << "\n" << oAdresse.m_adresse << oAdresse.m_codePostal << oAdresse.m_ville << oAdresse.m_pays << endl;

}

istream& operator << (istream& istr, Adresse& oAdresse) {

	cout << "Veuillez entrer une adresse : " << endl;
	cout << "Entrer votre adresse : " << endl;
	istr >> oAdresse.m_adresse;
	cout << "Entrer votre code postal : "<< endl;
	istr >> oAdresse.m_codePostal;

	cout << "Entrer votre ville: "<< endl;
	istr >> oAdresse.m_ville;

	cout << "Entrer votre pays : "<< endl;
	istr >> oAdresse.m_pays;


	return istr;
}











