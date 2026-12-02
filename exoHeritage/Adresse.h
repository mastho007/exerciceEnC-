#pragma once
#include "CChaine.h"


class Adresse {

private:
	CChaine m_adresse;
	CChaine m_codePostal;
	CChaine m_ville;
	CChaine m_pays;

public:

	Adresse(CChaine adresse = "rue de l'intendance",
	        CChaine codePostal = "4020",
	        CChaine ville = "Liege",
	        CChaine pays = "Belgique");


friend ostream& operator << (ostream& ostr, const Adresse& oAdresse);
friend istream& operator << (istream& istr, Adresse& oAdresse);



};