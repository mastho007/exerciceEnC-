
#include "CPoint.h"
#include "CComplex.h"
#include "CInterfaceSetType.h"
#include "CSetType.h"
#include <iostream>
using namespace std;


int main(int argc, char const *argv[])
{

    //--------------------------------------
    // On créé un objet CPoint et CComplex puis, on les places dans un objet CSetType.
    //-------------------------------------
    CPoint oCPoint;

    CComplex oCComplex;

    CSetType oCSetType;

    oCSetType.Ajoute(&oCPoint);
    oCSetType.Ajoute(&oCComplex);

    oCSetType.Display(&oCPoint);
    oCSetType.Display(&oCComplex);




    return 0;
}
