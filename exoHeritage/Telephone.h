#pragma once
#include "CChaine.h"
#include <iostream>

class Telephone {

private:
	CChaine m_prefix;
	CChaine m_numero;


public:

	Telephone(CChaine prefix = "+32",
	          CChaine numero = "489507316");


	friend std::ostream& operator << (std::ostream& ostr, const Telephone& oTelephone);
	friend std::istream& operator >> (std::istream& istr, Telephone& oTelephone);



};