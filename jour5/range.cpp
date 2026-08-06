#include "range.hpp"

Range::Range(vector<long> intervalle)
    :range(intervalle)
    {}

int Range::testAll(vector<long> test){
    int compte = 0;
    bool value;
    for(int i=0; i<test.size();i++){
        value = false;
        for(int j=0; j<range.size();j+=2){
            if(range[j]<=test[i] && test[i] <= range[j+1]){
                value = true;
            }
        }
        if(value == true){
            compte ++;
        }
    }
    return compte;
}

void Range::afficher(void) const{
    for(int i=0; i<range.size();i++){
        cout << range[i] << endl;
    }
}

bool Belong(vector<long> res, long num){
    for(int i=0; i<res.size();i++){
        if(num == res[i]){
            return false;
        }
    }
    return true;
}

int Range::traitement(void) const{
    vector<long> response;
    for(int i=0; i<range.size(); i+=2){
        for(int j=range[i]; j<=range[i+1]; j++){
            if(Belong(response,j)){
                response.push_back(j);
            }
        }
        cout << "test" << endl;
    }
    return response.size();
}

bool Range::verif(void) const{
    for(int i=0; i<range.size(); i+=2){
        if(range[i] > range[i+1]){
            return false;
        }
    }
    return true;
}

void Range::preTraitement(void){
    for(int i=0; i<range.size();i+=2){
        for(int j=0;j<i;j+=2){
            if(!(range[j] == -1)){
                if(range[j] >= range[i] && range[j+1] <= range[i+1]){ //[a,b] inclus [c,d]
                    range[j] = -1;
                    range[j+1] = -1;
                }
                else if(range[j] <= range[i] && range[j+1] >= range[i+1]){
                    range[i] = -1;
                    range[i+1] = -1;
                }
                else if(range[i] <= range[j+1] && range[i] >= range[j]){
                    range[i] = range[j+1] +1;
                }
                else if(range[i+1] >= range[j] && range[i+1] <= range[j+1]){
                    range[i+1] = range[j] - 1;
                }
                else{ //Les 2 ensembles ne se chevauchent pas

                }
            }
        }
    }
}

long Range::Compter(void) const{
    long response = 0;
    long tampon = 0;
    for(int i=0;i<range.size(); i+=2){
        if(range[i] != -1){
            tampon = range[i+1] - range[i] + 1;
            cout << tampon << endl;
            response += tampon;
        }
    }
    return response;
}