#include "range.hpp"
#include <string>
#include <fstream>
#include <iostream>

vector<long> ReadFile(std::string nameFile){
    std::ifstream fic(nameFile);

    long low;
    long up;
    char poub1;
    char poub2;

    vector<long> range;

    string ligne_entree;
    while(fic >> low >> poub1 && poub1 == '-' && fic>>up){
        range.push_back(low);
        range.push_back(up);
        if(!(fic>>poub2 && poub2 == ',')){
            break;
        }
    }

    return range;
}

void final(vector<long> vec){
    long count = 0;
    for(int i=0; i<vec.size();i+=2){
        Range test(vec[i], vec[i+1]);
        test.testTotalRangeRedon();
        vector<long> palyn = test.getPalyn();
        for(int i=0; i<palyn.size(); i++){
            count += palyn[i];
        }
    }
    cout << count << endl;
}

int main(void){
    vector<long> range = ReadFile("ID.txt");
    final(range);
    return 1;
}