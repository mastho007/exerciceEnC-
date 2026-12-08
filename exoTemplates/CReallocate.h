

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


    void Afficher();

};
