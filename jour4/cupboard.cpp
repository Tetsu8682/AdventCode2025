#include "cupboard.hpp"

Cupboard::Cupboard(vector<string> sto){
    storage = sto;
    height = sto.size();
    width = sto[1].size();
}

void Cupboard::afficher(void) const{
    cout << height << endl;
    cout << width << endl;
}

bool Cupboard::TestOne(int ligne, int colonne) const{
    int nbVoisin = 0;
    for(int i = ligne -1; i<=ligne +1; i++){
        for(int j = colonne -1; j <= colonne +1; j++){
            if(i >= 0 && j>=0 && i< height && j< width){
                if(!(i == ligne && j==colonne)){
                    if(storage[i][j] == '@'){
                        nbVoisin ++;
                    }
                }
            }
            if(nbVoisin>= 4){
                return false;
            }
        }
    }
    return true;
}

int Cupboard::TestTotal(void){
    int reponse = 0;
    for(int i=0; i<height; i++){
        for(int j=0; j<width; j++){
            if(storage[i][j] == '@'){
                if(TestOne(i,j)){
                    reponse ++;
                    indices.push_back(i);
                    indices.push_back(j);
                }
            }
        }
    }
    return reponse;
}

void Cupboard::remove(int ligne, int colonne){
    storage[ligne][colonne] = '.';
}

void Cupboard::removeAll(void){
    for(int i=0; i<indices.size();i+=2){
        remove(indices[i],indices[i+1]);
    }
    indices.clear();
}