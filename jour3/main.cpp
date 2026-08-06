#include "battery.hpp"
#include <fstream>
#include <vector>

vector<string> lecture(std::string nameFile){
    vector<string> final;
    string nombre;

    std::ifstream fic(nameFile);

    while(!fic.eof()){
        fic >> nombre ;
        final.push_back(nombre);
    }

    return final;
}

void solution(vector<string> test){
    long sum = 0;
    long test1;
    for(int i=0; i<test.size(); i++){
        CollecBatery nouvelle(test[i]);
        nouvelle.GetDoubleMax();
        test1 = nouvelle.GetResult();
        sum += test1;
    }
    cout << sum << endl;
}

int main(void){
    vector<string> test = lecture("input.txt");
    solution(test);
    return 1;
}