#include "CReallocate.h"
#include "CSetInt.h"


//********************************************************************************//
// 1. fonction template qui calcule le carré d'un nombre selon son type
//********************************************************************************//
template <typename T>
T carre(T nombre)
{
    return nombre * nombre;
}

//********************************************************************************************//
// 2. fonction template qui calcule la somme des éléments d'un tableau
// 2 conditions : le tableau ne doit pas être nullptr et le nbre d'éléments pour la somme doit etre > 0, sinon on renvoie un objet de la class via c'tor par défault
// il faut que les opérateurs =, + et le c'tor de copie soit définit pour permettre la somme
//********************************************************************************************//
template <typename T>
T Somme(const T *pTab, int dNbrElem)
{

    if (pTab != nullptr && dNbrElem > 0)
    {
        return T{};
    }
    T somme = pTab[0];

    for (int i = 1; i < dNbrElem; i++)
    {
        somme += pTab[i];
    }
    return somme;
}





int main(int argc, char const *argv[])
{

    CSetInt oCSetInt;

    






    return 0;
}
