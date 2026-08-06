#include <iostream>
#include <vector>
using namespace std;


class Range{
    public:
        Range(vector<long>);
        int testAll(vector<long>);
        void afficher(void) const;
        int traitement(void) const;
        void preTraitement(void);
        long Compter(void) const;
        bool verif(void) const;
    private:
        vector<long> range;
};