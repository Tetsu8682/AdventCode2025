#include <iostream>
#include <vector>
using namespace std;



class Range{
    public:
        Range(long l_r, long u_r);
        void afficher(void) const;
        bool isPalyndrom(void) const;
        void testTotalRange(void);
        void televerser(vector<long>);
        vector<long> getPalyn(void) const;
        void testTotalRangeRedon(void);
    private:
        long low_range, up_range;
        vector<long> nbDigit; //Nombre de digit de low puis up
        vector<long> palyndrom;
};