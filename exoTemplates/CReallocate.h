#include <iostream>
using namespace std;


template <typename T>
class CReallocate
{
private:
    T *m_ptrTab;
    int m_tailleActuelle;

    int min(int premier, int second);
public:
    CReallocate(int tailleActuelle = 0);

    CReallocate(const CReallocate& oCopie);

    ~CReallocate();


    void changerTaille(int nouvelleTaille);


    T& operator [] (int index);

    CReallocate<T>& operator = (const CReallocate& oT);

    void Afficher();

};


//-------------------------------------------------------
//Implémentation de CReallocate
//-------------------------------------------------------


template <typename T>
CReallocate<T>::CReallocate(int tailleActuelle)
{
    if (tailleActuelle < 0)
    {
        cerr << "La taille ne peut pas etre negative." << endl;
        m_ptrTab = nullptr;
        m_tailleActuelle = 0;
    }
    else
    {
        m_ptrTab = new T[tailleActuelle];
        m_tailleActuelle = tailleActuelle;
    }

    cout << "Appel du c'tor CReallocate" << endl;
}

template <typename T>
CReallocate<T>::CReallocate(const CReallocate &oCopie)
{

    m_tailleActuelle = oCopie.m_tailleActuelle;
    m_ptrTab = new T[m_tailleActuelle];

    for (int i = 0; i < m_tailleActuelle; i++)
    {
        m_ptrTab[i] = oCopie.m_ptrTab[i];
    }

    cout << "Appel du c'tor copie CReallocate" << endl;
}

template <typename T>
CReallocate<T>::~CReallocate()
{
    cout << "Appel du d'tor CReallocate" << endl;

    delete[] m_ptrTab;
}

template <typename T>
int CReallocate<T>::min(int premier, int second)
{

    if (premier == second)
    {
        return premier;
    }

    if (premier > second)
    {
        return second;
    }
    else
    {
        return premier;
    }
}

//-------------------------------------------------------------------------------------------------------------------------------------
// si nouvelleTaille < 0 -> la fonction ne fait rien, elle affiche juste l'erreur de la demande.
// si nouvelleTaille = 0 -> on supprime les éléments du tableau et la taille actuelle devient = 0 et le pointeur tableau = nullptr
// si nouvelleTaille > 0 tailleActuelle -> on créé un tableau de cette taille et on copie les éléments puis on supprime l'ancien tableau
//-------------------------------------------------------------------------------------------------------------------------------------
template <typename T>
void CReallocate<T>::changerTaille(int nouvelleTaille)
{
    if (nouvelleTaille < 0)
    {

        cerr << "La taille ne peut pas etre inferieur a zero." << endl;
    }
    else if (nouvelleTaille == 0)
    {

        delete[] m_ptrTab;
        m_tailleActuelle = 0;
        m_ptrTab = nullptr;
    }
    else if (nouvelleTaille > 0)
    {

        T *nouv_Tab = new T[nouvelleTaille];

        for (int i = 0; i < min(m_tailleActuelle, nouvelleTaille); i++)
        {
            nouv_Tab[i] = m_ptrTab[i];
        }

        delete[] m_ptrTab;

        m_ptrTab = nouv_Tab;
        m_tailleActuelle = nouvelleTaille;
    }
}

//-------------------------------------------------------------------------------------------------------------------------------------
// si l'index est inférieur à zero -> renvoie nullptr
// si l'index est compris dans l'intervalle 0 et tailleActuelle du tableau -> renvoie la valeur à l'index donné
//-------------------------------------------------------------------------------------------------------------------------------------
template <typename T>
T &CReallocate<T>::operator[](int index)
{
    if (index >= 0 && index < m_tailleActuelle)
    {

        return m_ptrTab[index];
    }
    else
    {
        cerr << "erreur d'index, hors limite." << endl;
        exit(1);
    }
}

//-------------------------------------------------------------------------------------------------------------------------------------
// si les adresses entre l'objet courant et l'objet à droite de = sont égales -> on renvoie l'objet lui même
// si l'objet à droite possède un tableau de taille > 0 et son tableau n'est pas null -> on créé un tableau de la nouvelle taille et
// on copie les valeurs puis on met à jour la taille actuelle de l'objet.
//-------------------------------------------------------------------------------------------------------------------------------------
template <typename T>
CReallocate<T> &CReallocate<T>::operator=(const CReallocate &oT)
{
    if (this == &oT)
    {
        return *this;
    }

    m_tailleActuelle = 0;
    delete[] m_ptrTab;
    m_ptrTab = nullptr;

    if (oT.m_tailleActuelle > 0 && oT.m_ptrTab != nullptr)
    {

        m_ptrTab = new T[oT.m_tailleActuelle];
        m_tailleActuelle = oT.m_tailleActuelle;

        for (int i = 0; i < m_tailleActuelle; i++)
        {
            m_ptrTab[i] = oT.m_ptrTab[i];
        }
    }

    return *this;
}

template <typename T>
void CReallocate<T>::Afficher()
{
    for (int i = 0; i < m_tailleActuelle; i++)
    {
        cout << m_ptrTab[i] << " ";
    }
    cout << endl;
}









