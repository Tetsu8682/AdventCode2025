#include <iostream>
#include <string>
#include <vector>
using namespace std;


class CollecBatery{
    public:
        CollecBatery(string);
        void GetDoubleMax(void);
        long GetResult(void) const;
        friend int GetMax(string, int,int);
    private:
        string number;
        vector<char> nb;
};
