#include "Personne.h"

#include <iostream>
using namespace std;




Personne::Personne(const Nom& nom , const Date& dateNaissance,
                   const Date& dateDeces,
                   bool estMale,
                   const CChaine& nationalite,
                   const Adresse& adresse,
                   const Telephone& numero) : m_nom(nom),
	m_dateNaissance(dateNaissance),
	m_dateDeces(dateDeces),
	m_estMale(estMale),
	m_nationalite(nationalite),
	m_adresse(adresse),
	m_numero(numero) {

	cout<< "c'tor Personne" << endl;
}


void Personne::affichagePersonne() {

	cout<< "Voici l'identité de la personne :" << endl;

	cout << m_nom<< endl;

	cout << "Voici la date de naissance : " << m_dateNaissance << endl;
	cout << "Voici la date de deces : " << m_dateDeces << endl;

	cout << "la personne est un male ? -> " << m_estMale << endl;

	cout << "Nationalite : " << m_nationalite << endl;

	cout << m_adresse << m_numero << endl;




}
