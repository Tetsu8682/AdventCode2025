#include <fstream>
#include <string>

#include "teleporter.hpp"


vector<string> readfile(string namefile){
    vector<string> sol;

    std::ifstream fic(namefile);

    string line;

    while(getline(fic, line)){ 
        sol.push_back(line);
    }
    return sol;
}

int main(void){
    vector<string> plat = readfile("input.txt");
    Teleporter test(plat);
    for(int i=0; i<10000; i++){
        test.preTraitementAlea();
        test.clear();
        if(i%10000000000000 == 0){
            cout << "test" << endl;
        }
    }
    long final = test.getLP();
    cout << final << endl;
    return 1;
}