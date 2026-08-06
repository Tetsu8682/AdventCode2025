#include "dial.hpp"
#include <string>
#include <fstream>

int solution(std::string nameFile){
    Dial test;
    int nbZero = 0;
    int quo = 0;

    std::ifstream fic(nameFile);
    char dir;
    int nb;

    while(!fic.eof()){
        fic >> dir >> nb ;
        quo = test.turnDial(dir, nb);
        nbZero += quo;
        if(test.getValue() == 0){
            nbZero ++;
        } 
    }

    return nbZero;
}

int main(void){
    int sol = solution("instruction.txt");
    std::cout << "Nombre de fois 0 : " << sol << std::endl;
    return 1;
}