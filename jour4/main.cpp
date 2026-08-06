#include "cupboard.hpp"
#include <fstream>

vector<string> lecture(std::string nameFile){
    vector<string> final;
    string line;

    std::ifstream fic(nameFile);

    while(getline(fic, line)){
        final.push_back(line);
    }
    fic.close();
    return final;
}

int main(void){
    vector<string> total = lecture("input.txt");
    Cupboard test(total);
    int final = 0;
    int tampon = -1;
    while(tampon != 0){
        tampon = test.TestTotal();
        test.removeAll();
        final += tampon;
    }
    cout << final << endl;
    return 1;
}