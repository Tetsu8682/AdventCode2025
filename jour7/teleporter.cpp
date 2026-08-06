#include "teleporter.hpp"

#include <random>

int TirageRando(void){
    std::mt19937 gen(std::random_device{}());
    std::uniform_int_distribution<> dis(0, 1);
    
    int random_num = dis(gen) + 1;  // Entre 1 et 2

    return random_num;
}

Teleporter::Teleporter(vector<string> tab)
    :plateau(tab)
    {}

void Teleporter::initialisation(void){
    for(int i=0; i<plateau[0].size();i++){
        if(plateau[0][i] == 'S'){
            plateau[1][i] = '|';
            break;
        }
    }
}

void Teleporter::etape(int indice){
    for(int i=0; i<plateau[indice].size();i++){
        if(plateau[indice][i] == '|'){
            if(plateau[indice+1][i] == '^'){
                plateau[indice+1][i+1] = '|';
                plateau[indice+1][i-1] = '|';
            }
            else{
                plateau[indice+1][i] = '|';
            }
        }
    }
}

void Teleporter::preTraitement(void){
    initialisation();
    afficherfic();
    for(int i=1; i<plateau.size()-1;i++){
        etape(i);
    }
}

void Teleporter::afficher(void) const{
    for(int i=0; i<plateau.size();i++){
        cout << plateau[i] << endl;
    }
}

void Teleporter::afficherfic(void) const{
    ofstream fic("inter.txt");
    for(int i=0;i<plateau.size();i++){
        fic << plateau[i] << endl;
    }
}

int Teleporter::nbDivision(void) const{
    int rep = 0;

    for(int i=0; i<plateau.size();i++){
        for(int j=0; j<plateau[i].size();j++){
            if(plateau[i][j] == '^'){
                if(plateau[i-1][j] == '|'){
                    rep ++;
                }
            }
        }
    }

    return rep;
}

bool Teleporter::appartient(string test) const{
    for(int i=0; i<possiblite.size();i++){
        if(test == possiblite[i]){
            return true;
        }
    }
    return false;
}

//1 -> gauche, 2 -> droite
char Teleporter::etapeAlea(int indice){
    int aleatoire = TirageRando();
    for(int i=0; i<plateau[indice].size();i++){
        if(plateau[indice][i] == '|'){
            if(plateau[indice+1][i] == '^'){
                if(aleatoire == 1){
                    plateau[indice+1][i-1] = '|';
                    return 'l';
                }
                else if(aleatoire == 2){
                    plateau[indice+1][i+1] = '|';
                    return 'r';
                }
            }
            else{
                plateau[indice+1][i] = '|';
                return 'd';
            }
        }
    }
}

void Teleporter::preTraitementAlea(void){
    initialisation();

    string way = "";

    char decision;
    for(int i=1; i<plateau.size()-1;i++){
        decision = etapeAlea(i);
        way += decision;
    }

    if(!(appartient(way))){
        possiblite.push_back(way);
    }
}

void Teleporter::clear(void){
    for(int i=0; i<plateau.size(); i++){
        for(int j=0; j<plateau[i].size();j++){
            if(plateau[i][j] == '|'){
                plateau[i][j] = '.';
            }
        }
    }
}

long Teleporter::getLP(void) const{
    return possiblite.size();
}