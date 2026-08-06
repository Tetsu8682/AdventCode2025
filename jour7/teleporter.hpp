#pragma once

#include <vector>
#include <iostream>
#include <string>
#include <fstream>

using namespace std;

class Teleporter{
    public:
        Teleporter(vector<string>);
        void initialisation(void);
        void etape(int);
        void preTraitement(void);
        void afficher(void) const;
        void afficherfic(void) const;
        int nbDivision(void) const;
        bool appartient(string) const;
        char etapeAlea(int indice);
        void preTraitementAlea(void);
        void clear(void);
        long getLP(void) const;
    private:
        vector<string> plateau;
        vector<string> possiblite;
};

int TirageRando(void);