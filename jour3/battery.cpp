#include "battery.hpp"

int GetFirstMax(string number){
    int max = number[0] - '0';
    int indice = 0;

    int test;

    for(int i=0; i<number.size()-1; i++){
        test = number[i] - '0';
        if(test > max){
            indice = i;
            max = test;
        }
    }

    return indice;
}

int GetSecondMax(string number, int a){
    int max = number[a+1] - '0';
    int indice = a+1;

    int test;

    for(int i=a+1; i<number.size(); i++){
        test = number[i] - '0';
        if(test > max){
            indice = i;
            max = test;
        }
    }

    return indice;
}

int GetMax(string number, int indice, int nnumber){
    int max = number[indice+1] - '0';
    int current = indice+1;

    int test;

    for(int i=indice+1; i<number.size()-12+nnumber; i++){
        test = number[i] - '0';
        if(test > max){
            current = i;
            max = test;
        }
    }

    return current;
}

CollecBatery::CollecBatery(string nb)
    :number(nb)
{
}

void CollecBatery::GetDoubleMax(void){
    int indicetampon = -1;
    for(int i=1; i<13; i++){
        int indice = GetMax(number,indicetampon,i);
        nb.push_back(number[indice]);
        indicetampon = indice;
    }
}

long CollecBatery::GetResult(void) const{
    string final = "";
    for(int i=0; i<nb.size(); i++){
        final += nb[i];
    }
    long final2 = stol(final);
    return final2;
}
