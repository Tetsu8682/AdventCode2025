#include "range.hpp"

//Renvoie a^^b
long power(long a, long b){
    if(b==0){
        return 1;
    }
    else{
        return a*power(a, b-1);
    }
}

bool isPalyn(vector<long> test){
    long size = test.size();
    long halfsize = size/2;
    for(long i=0; i< halfsize; i++){
        if(test[halfsize + i] != test[i]) return false;
    }
    return true;
}

bool isRedon(vector<long> test){
    long size = test.size();
    if(size == 1) return false;
    else if(size == 2){
        if(test[0] == test[1]) return true;
        else return false;
    }
    else{
        long halfsize = size/2;
        halfsize ++;
        int count = 1;
        while(count <= halfsize){
            vector<long> redon;
            if(size % count == 0){
                bool value = true;
                int quotient = size / count;
                for(int i=0 ; i<count ; i++){
                    redon.push_back(test[i]);
                }
                for(int i=0; i<size; i+= count){
                    for(int j=0; j<count; j++){
                        if(redon[j] != test[i+j]){
                            value = false;
                        }
                    }
                }
                if(value == true){
                    return true;
                }
            }
            count ++;
        }
        return false;
    }
}

vector<long> test(long a, long b, long digit){
    vector<long> palyndrome;
    long nbtravail;
    for(long i=a; i<=b; i++){
        nbtravail = i;
        vector<long> test;
        for(long j=digit-1; j>=0; j--){
            long puiss = power(10,j);
            long longeressant = nbtravail/puiss;
            test.push_back(longeressant);
            nbtravail -= puiss*longeressant;
        }
        if(isRedon(test)){
            palyndrome.push_back(i);
        }
    }
    return palyndrome;
}

Range::Range(long l_r, long u_r)
    :low_range(l_r), up_range(u_r)
{
    bool verif_l = false;
    bool verif_u = false;


    long count = 0;

    while(!verif_l){
        if(power(10,count)> low_range){
            nbDigit.push_back(count);
            verif_l = true;
        }
        count ++;
    }

    count --;

    while(!verif_u){
        if( power(10,count) > up_range){
            nbDigit.push_back(count);
            verif_u = true;
        }
        count ++;
    }
}

void Range::afficher(void) const{
    cout << "limite inf : " << low_range << endl;
    cout << "limite sup : " << up_range << endl;
    cout << "nb digit chiffre 1 : " << nbDigit[0] << endl;
    cout << "nb digit chiffre 2 : " << nbDigit[1] << endl;
}


bool Range::isPalyndrom(void) const{
    if((nbDigit[0]%2 == 0) || (nbDigit[1]%2 == 0)) return true;
    else if(nbDigit[1] - nbDigit[0] >= 2){
        return true;
    }
    else return false;
}

void Range::testTotalRange(void){
    if(isPalyndrom()){
        long current = nbDigit[0];
        long fin = nbDigit[1];
        while(current <= fin){  
            if(current%2 == 0){
                if(current == fin){
                    if(current == nbDigit[0]){
                        vector<long> palyn = test(low_range, up_range, current);
                        televerser(palyn);
                    }
                    else{
                        vector<long> palyn = test(power(10,current-1), up_range, current);
                        televerser(palyn);
                    }
                }
                else if(current == nbDigit[0]){
                    vector<long> palyn = test(low_range, power(10,current)-1, current);
                    televerser(palyn);
                }
                else if(current == fin){
                    vector<long> palyn = test(power(10,current-1), up_range, current);
                    televerser(palyn);
                }
                else{
                    vector<long> palyn = test(power(10,current-1), power(10,current)-1, current);
                    televerser(palyn);
                }
            }
            current ++; 
        }
    }
    else{
        cout << "Il n'y a pas de palyndrome dans cette range" << endl;
    }
}

void Range::televerser(vector<long> palyn){
    for(long i=0; i<palyn.size(); i++){
        palyndrom.push_back(palyn[i]);
    }
}

vector<long> Range::getPalyn(void) const{
    return palyndrom;
}

void Range::testTotalRangeRedon(void){
    long current = nbDigit[0];
    long fin = nbDigit[1];
    while(current <= fin){
        if(current == fin){
            if(current == nbDigit[0]){
                vector<long> palyn = test(low_range, up_range, current);
                televerser(palyn);
            }
            else{
                vector<long> palyn = test(power(10,current-1), up_range, current);
                televerser(palyn);
            }
        }
        else if(current == nbDigit[0]){
            vector<long> palyn = test(low_range, power(10,current)-1, current);
            televerser(palyn);
        }
        else if(current == fin){
            vector<long> palyn = test(power(10,current-1), up_range, current);
            televerser(palyn);
        }
        else{
            vector<long> palyn = test(power(10,current-1), power(10,current)-1, current);
            televerser(palyn);
        }
    current ++; 
    }
}