#include <iostream>
#include <vector>
#include <string>
using namespace std;


class Cupboard{
    public:
        Cupboard(vector<string>);
        void afficher() const;
        bool TestOne(int, int) const;
        int TestTotal(void);
        void remove(int, int);
        void removeAll(void);
    private:
        vector<string> storage;
        int height, width; 
        vector<int> indices;
};