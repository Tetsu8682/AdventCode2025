#include "volume.hpp"

Point::Point(int X_c, int Y_c, int Z_c, int i)
    :X(X_c),Y(Y_c),Z(Z_c),indice(i)
{
}

int Point::getX(void) const{
    return X;
}

int Point::getY(void) const{
    return Y;
}

int Point::getZ(void) const{
    return Z;
}

int Point::getI(void) const{
    return indice;
}

LstPoints::LstPoints(string nameFile){

    ifstream fic(nameFile);

    long X,Y,Z;
    char poub1,poub2;

    int compte = 0;

    while(!(fic.eof())){
        fic >> X >> poub1 >> Y >> poub2 >> Z;

        Point current(X,Y,Z,compte);
        liste.push_back(current);

        compte ++;
    }
}

double LstPoints::distance(Point p1, Point p2) const{
    double distance = 0;
    distance = sqrt((p1.getX()-p2.getX())*(p1.getX()-p2.getX()) + (p1.getY()-p2.getY())*(p1.getY()-p2.getY()) + (p1.getZ()-p2.getZ())*(p1.getZ()-p2.getZ()));
    return distance;
}

void LstPoints::FullDLine(void){
    for(int i=0; i<liste.size(); i++){
        for(int j=0; j<liste.size();j++){
            if(i != j){
                SummitLine curr= {liste[i], liste[j]};
                double dis = distance(liste[i], liste[j]);
                pair<SummitLine,double> nouvelEle(curr, dis);
                DLine.insert(nouvelEle);
            }
        }
    }
}

void LstPoints::addMaxShort(void){
    double max = -1;
    SummitLine curr = (Point p1(0,0,0,0); Point p2(0,0,0,0));

    map<SummitLine, double>::iterator it;
    for(it = DLine.begin(); it != DLine.end(); it++){
        if(it->second > max){
            max = it->second;
            curr = it->first;
        }
    }
}

void LstPoints::FullShort(void){

}