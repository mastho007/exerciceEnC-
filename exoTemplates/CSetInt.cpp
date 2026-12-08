#include "CSetInt.h"
#include <iostream>
using namespace std;

int CSetInt::nbreTotObjet = 0;

/******************
 * on initialise la taille max d'un tableau par défault à 50.
 * le nombre d'entier du tableau est de 0 au début.
 * on créé de l'espace pour (taille max) éléments
 *****************/
CSetInt::CSetInt()
{
	m_tailleMax = 50;
	m_cardinal = 0;
	m_ptrTab = new int[m_tailleMax];

	cout << "**** appel du constructeur par default.\n";

	nbreTotObjet++;
}

CSetInt::CSetInt(int tailleMax)
{
	m_tailleMax = tailleMax;
	m_cardinal = 0;
	m_ptrTab = new int[m_tailleMax];

	cout << "**** appel du constructeur 1 argument.\n";

	nbreTotObjet++;
}

//***************
// on désincrémente le compteur d'objet lors de sa suppression
// on supprime l'espace mémoire donné au pointeur du tableau contenant les entiers
//***************
CSetInt::~CSetInt()
{
	cout << "Destruction de l'objet.\n";
	nbreTotObjet--;

	delete[] m_ptrTab;
}

//***************
// on place les données membre dans l'objet en paramètre
// on créé un nouvel espace pour la mémoire dynamique
// on copie dans le nouveau tableau les valeurs du tableau précédent
// on incrémente le nombre d'objet
//***************
CSetInt::CSetInt(const CSetInt &oCSetInt)
{

	m_cardinal = oCSetInt.m_cardinal;

	m_tailleMax = oCSetInt.m_tailleMax;

	m_ptrTab = new int[m_tailleMax];

	for (int i = 0; i < m_cardinal; i++)
	{

		m_ptrTab[i] = oCSetInt.m_ptrTab[i];
	}

	nbreTotObjet++;

	cout << "Appel du constructeur par copie.\n";
}

int CSetInt::getCardinal() const
{

	return m_cardinal;
}

int CSetInt::getTailleMax() const
{

	return m_tailleMax;
}

bool CSetInt::entierExisteDeja(int entier) const
{

	if (getTailleMax() == 0)
	{

		return false;
	}

	int i = 0;
	//----------------------------------
	// si l'index est inférieur au cardinal de l'ensemble ET
	// si un élément dans le tableau n'est pas égal a l'entier recherché
	//----------------------------------
	for (; i < m_cardinal && m_ptrTab[i] != entier; i++)
	{
	}

	return i < m_cardinal;
}

bool CSetInt::atteintCapaciteMax() const
{

	return (getTailleMax() == getCardinal()) ? true : false; // si la taille du tableau est égal au cardinal -> true
}

CSetInt::Etat CSetInt::ajouterUnEntier(int entier)
{
	//----------------------------------
	// Verif si l'entier existe déja.
	// Verif si le tableau a atteint sa capacité max.
	//----------------------------------
	if (entierExisteDeja(entier))
	{

		return EXISTANT;
	}

	if (atteintCapaciteMax())
	{

		return COMPLET;
	}

	m_ptrTab[m_cardinal] = entier;

	m_cardinal++;

	return VALIDE;
}

int CSetInt::getNbreTotObjet()
{

	return nbreTotObjet;
}

//------------------------------------------------
// Implémentation des Opérateurs de conversion
//------------------------------------------------

CSetInt::operator int() const
{

	return m_cardinal;
}

CSetInt::operator bool() const
{

	return m_cardinal > 0;
}

//------------------------------------------------
// Implémentation pour les opérateurs < et []
//------------------------------------------------

CSetInt &CSetInt::operator<(int entierAajouter)
{

	ajouterUnEntier(entierAajouter);

	return *this;
}

int CSetInt::operator[](int dValeur) const
{

	return entierExisteDeja(dValeur);
}



ostream& operator <<(ostream& oOstream, const CSetInt& oCSetInt){

oOstream << "Objet CSetInt qui contient " << oCSetInt.getCardinal() << " elements : ";

for (int i = 0; i < oCSetInt.m_cardinal; i++)
{
	oOstream << oCSetInt.m_ptrTab[i] << " ";

}
oOstream << endl;

	return oOstream;
}