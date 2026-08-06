#include <vector>
#include <iostream>

using namespace std;

class Math{
    public:
        Math(vector<long long>,vector<long long>,vector<long long>,vector<long long>,vector<char>);
        void operation(void);
        long long addition(void) const;
        void afficher(void) const;
    private:
        vector<long long> ligne1, ligne2, ligne3, ligne4;
        vector<char> ligne5;
        vector<long long> ligne6;
};

class Math2{
    public:
        Math2(vector<string>,vector<string>,vector<string>,vector<string>,vector<char>);
        void operation(void);
        long long addition(void) const;
    private:
        vector<string> ligne1, ligne2, ligne3, ligne4;
        vector<char> ligne5;
        vector<long long> ligne6;
};