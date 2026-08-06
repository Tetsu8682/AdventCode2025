#include "dial.hpp"

std::vector<int> DivEucli(int value, int divisor){
    int r_std = value % divisor; // Peut être négatif

    int q_eucl = value / divisor;
    int r_eucl = r_std;

    if(r_eucl < 0){
        q_eucl --;
        r_eucl += divisor;
    }

    std::vector<int> tab = {q_eucl, r_eucl};
    return tab;
}

Dial::Dial(void)
    :value(50)
{
}

int Dial::getValue(void) const{
    return value;
}

int Dial::turnDial(char direction, int nb){
    bool verif = false;
    if(value == 0 && direction == 'L'){
        verif = true;
    }
    int quotient = 0;

    if(direction == 'R'){
        value += nb;
    }
    else{
        value -= nb;
    }
    std::vector<int> result = DivEucli(value, 100);
    quotient = result[0];
    value = result[1];
    std::cout << quotient << std::endl;
    std::cout << value << std::endl;
    if(!verif){
        if(quotient < 0){
            return std::abs(quotient);
        }
        else if(quotient > 0 && value == 0){
            quotient --;
            return quotient;
        }
        else{
            return quotient;
        }
    }
    else{
        quotient ++;
        return std::abs(quotient);
    }
    return 0;
}

