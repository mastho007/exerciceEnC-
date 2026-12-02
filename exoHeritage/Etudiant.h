#include "Personne.h"
#include <string>


class Etudiant : public Personne
{
private:
    Adresse m_adresseCampus;
    string m_adresseEMail;
    string m_universite;
    string m_section;

public:
    Etudiant(const Adresse& adresseCampus = Adresse("33 Rue Saint-Laurent", "4000", "Liege", "Belgique"),
            const string& adresseMail = string("thausmann@isl-edu.be"),
            const string& universite = string("institut saint laurent"),
            const string& section = string("informatique"));

    virtual ~Etudiant();





};

