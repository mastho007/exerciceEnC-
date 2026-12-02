#pragma once

#include "Nom.h"
#include "Date.h"
#include "CChaine.h"
#include "Adresse.h"
#include "Telephone.h"


class Personne {

private:

	Nom m_nom;
	Date m_dateNaissance;
	Date m_dateDeces;
	bool m_estMale;
	CChaine m_nationalite;
	Adresse m_adresse;
	Telephone m_numero;


public:

	Personne(   const Nom& nom = Nom(),
	            const Date& dateNaissance = Date(),
	            const Date& dateDeces = Date(),
	            bool estMale = true,
	            const CChaine& nationalite = "Belge",
	            const Adresse& adresse = Adresse(),
	            const Telephone& numero = Telephone());


	void affichagePersonne();

    virtual ~Personne();


};















