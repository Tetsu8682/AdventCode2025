#include "math.hpp"
#include <fstream>
#include <sstream>
#include <iostream>
#include <string>

struct input1{
    vector<long long> ligne1;
    vector<long long> ligne2;
    vector<long long> ligne3;
    vector<long long> ligne4;
    vector<char> ligne5;
};

struct input2{
    vector<string> ligne1;
    vector<string> ligne2;
    vector<string> ligne3;
    vector<string> ligne4;
    vector<char> ligne5;
};

input1 readfile1(string namefile){
    input1 sol;

    std::ifstream fic(namefile);

    string line;

    long long compte = 0;
    long long current;
    char op;
    while(getline(fic, line) && compte < 5){ 
        if(compte == 0){
            istringstream iss(line);
            while(iss >> current ){
                sol.ligne1.push_back(current);
            }
            compte ++;
        }
        else if(compte == 1){
            istringstream iss(line);
            while(iss >> current ){
                sol.ligne2.push_back(current);
            }
            compte ++;
        }
        else if(compte == 2){
            istringstream iss(line);
            while(iss >> current ){
                sol.ligne3.push_back(current);
            }
            compte ++;
        }
        else if(compte == 3){
            istringstream iss(line);
            while(iss >> current ){
                sol.ligne4.push_back(current);
            }
            compte ++;
        }
        else{
            istringstream iss(line);
            while(iss >> op ){
                sol.ligne5.push_back(op);
            }
            compte ++;
        }
    }
    return sol;
}

input2 readfile2(string namefile){
    input2 sol;

    std::ifstream fic(namefile);

    string line;

    long long compte = 0;
    string current;
    char op;
    while(getline(fic, line) && compte < 5){ 
        if(compte == 0){
            istringstream iss(line);
            while(iss >> current ){
                sol.ligne1.push_back(current);
            }
            compte ++;
        }
        else if(compte == 1){
            istringstream iss(line);
            while(iss >> current ){
                sol.ligne2.push_back(current);
            }
            compte ++;
        }
        else if(compte == 2){
            istringstream iss(line);
            while(iss >> current ){
                sol.ligne3.push_back(current);
            }
            compte ++;
        }
        else if(compte == 3){
            istringstream iss(line);
            while(iss >> current ){
                sol.ligne4.push_back(current);
            }
            compte ++;
        }
        else{
            istringstream iss(line);
            while(iss >> op ){
                sol.ligne5.push_back(op);
            }
            compte ++;
        }
    }
    return sol;
}

void print_int128(__int128_t x) {
    if (x == 0) {
        std::cout << "0";
        return;
    }
    
    bool neg = (x < 0);
    if (neg) x = -x;
    
    std::string s;
    while (x > 0) {
        s = char('0' + x % 10) + s;
        x /= 10;
    }
    
    if (neg) s = "-" + s;
    std::cout << s;
}

int main(void){
    input2 mat = readfile2("input.txt");
    Math2 test(mat.ligne1, mat.ligne2,mat.ligne3,mat.ligne4,mat.ligne5);
    test.operation();
    long long result = test.addition();
    cout << result << endl;
    return 1;
}