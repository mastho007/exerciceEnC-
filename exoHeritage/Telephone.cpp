#include "Telephone.h"
#include "Adresse.h"


Telephone::Telephone(CChaine prefix,
                     CChaine numero) : m_prefix(prefix), m_numero(numero) {

	cout<< "c'tor Telephone."<< endl;
}


std::ostream& operator << (std::ostream& ostr, const Telephone& oTelephone) {

	return ostr << "Le numero de telephone : " << oTelephone.m_prefix << oTelephone.m_numero << endl;

}

std::istream& operator >> (std::istream& istr, Telephone& oTelephone) {

	cout << "Veuillez entrer le prefix : " << endl;
	cout << "Entrer le prefix (+32): ";
	istr >> oTelephone.m_prefix;
	cout << "Entrer votre numero : ";
	istr >> oTelephone.m_numero;



	return istr;
}
