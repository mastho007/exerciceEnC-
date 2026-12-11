#include "CReallocate.h"
#include "CSetInt.h"

//********************************************************************************//
// 1. Exercice PRJ016 : fonction template qui calcule le carré d'un nombre selon son type
//********************************************************************************//
template <typename T>
T carre(T nombre)
{
    return nombre * nombre;
}

//********************************************************************************************//
// 2. Exercice PRJ017 : fonction template qui calcule la somme des éléments d'un tableau
// 2 conditions : le tableau ne doit pas être nullptr et le nbre d'éléments pour la somme doit etre > 0, sinon on renvoie un objet de la class via c'tor par défault
// il faut que les opérateurs =, + et le c'tor de copie soit définit pour permettre la somme
//********************************************************************************************//
template <typename T>
T Somme(const T *pTab, int dNbrElem)
{

    if (pTab == nullptr || dNbrElem <= 0)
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

    //------------------------------------
    // 1. initialisation de l'objet CSetInt
    //------------------------------------
    CSetInt oCSetInt1;
    oCSetInt1.ajouterUnEntier(5);
    oCSetInt1.ajouterUnEntier(6);
    oCSetInt1.ajouterUnEntier(7);

    CSetInt oCSetInt2;
    oCSetInt2.ajouterUnEntier(8);
    oCSetInt2.ajouterUnEntier(9);
    oCSetInt2.ajouterUnEntier(10);

    //--------------------------------------------------------------------------
    // 2. initialisation de l'objet CReallocate et ajout d'objet dans le tableau
    //--------------------------------------------------------------------------
    CReallocate<CSetInt> oReallocate(2);

    oReallocate[0] = oCSetInt1;
    oReallocate[1] = oCSetInt2;

    oReallocate.Afficher();

    //--------------------------------------------------------------------------
    // 3. Test de l'agrandissement d'un tableau
    //--------------------------------------------------------------------------

    oReallocate.changerTaille(4);

    CSetInt oCSetInt3;
    oCSetInt3.ajouterUnEntier(9);
    oCSetInt3.ajouterUnEntier(10);
    oCSetInt3.ajouterUnEntier(11);

    CSetInt oCSetInt4;
    oCSetInt4.ajouterUnEntier(12);
    oCSetInt4.ajouterUnEntier(13);
    oCSetInt4.ajouterUnEntier(14);

    oReallocate[2] = oCSetInt3;
    oReallocate[3] = oCSetInt4;

    oReallocate.Afficher();


    //--------------------------------------------
    // 3. Test du rétrercissement d'un tableau
    //--------------------------------------------

    oReallocate.changerTaille(1);

    oReallocate.Afficher();






    return 0;
}
