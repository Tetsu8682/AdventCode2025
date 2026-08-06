#include "range.hpp"
#include <string>
#include <fstream>
#include <sstream>

struct input
{
    vector<long> range;
    vector<long> test;
};

input readfile(string namefile){
    input sol;

    std::ifstream fic(namefile);

    bool value = false;

    string line;

    long low;
    long up;
    char poub;
    long num;
    while(getline(fic, line)){
        if(line.empty()){
            value = true;
        }
        else if(value == false){
            istringstream iss(line);
            while(iss >> low >> poub && poub == '-' && iss >> up){
                sol.range.push_back(low);
                sol.range.push_back(up);
            }
        }
        else{
            num = stol(line);
            sol.test.push_back(num);
        }
    }
    return sol;
}


int main(void){
    input test = readfile("input.txt");
    Range test2(test.range);
    test2.preTraitement();
    long final = test2.Compter();
    cout << final << endl;
    return 1;
}

