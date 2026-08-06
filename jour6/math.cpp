#include "math.hpp"

Math::Math(vector<long long> l1,vector<long long> l2,vector<long long> l3,vector<long long> l4,vector<char> l5)
    :ligne1(l1),ligne2(l2),ligne3(l3),ligne4(l4)
    {
        for(long long i =0; i<l5.size(); i++){
            ligne5.push_back(l5[i]);
        }
    }

void Math::operation(void){
    for(long long i=0; i<ligne1.size();i++){
        //cout << ligne5[i] << endl;
        if(ligne5[i] == '+'){
            long long result = ligne1[i] + ligne2[i] + ligne3[i] + ligne4[i];
            ligne6.push_back(result);
        }
        else if(ligne5[i] == '*'){
            long long result = ligne1[i] * ligne2[i] * ligne3[i] * ligne4[i];
            ligne6.push_back(result);
        }
    }
}


long long Math::addition(void) const{
    long long resultat = 0;
    for(long long i=0; i<ligne6.size();i++){
        resultat += ligne6[i];
        if(ligne6[i] < 0){
            cout << "\n" << endl;
        }
        
    }
    return resultat;
}

void Math::afficher(void) const{
    for(long long i=0; i<ligne5.size();i++){
        cout << ligne5[i] << endl;
    }
}

Math2::Math2(vector<string> l1,vector<string> l2,vector<string> l3,vector<string> l4,vector<char> l5)
    :ligne1(l1),ligne2(l2),ligne3(l3),ligne4(l4),ligne5(l5)
    {

    }

int Max(int a, int b, int c, int d){
    int max = a;
    if(b>max){
        max = b;
    }
    if(c>max){
        max = c;
    }
    if(d>max){
        max = d;
    }
    return max;
}

void Math2::operation(void){
    int size1, size2, size3, size4;
    for(int i=0; i<ligne1.size(); i++){
        size1 = ligne1[i].size();
        size2 = ligne2[i].size();
        size3 = ligne3[i].size();
        size4 = ligne4[i].size();
        int sizemax = Max(size1, size2,size3,size4);
        vector<long long> GoodNumbers;
        for(int j=0; j<sizemax; j++){
            if(j < size1){
                if(j<size2){
                    if(j<size3){
                        if(j<size4){
                            string goodnum = "";
                            goodnum+=ligne1[i][size1-1-j];
                            goodnum+=ligne2[i][size2-1-j];
                            goodnum+=ligne3[i][size3-1-j];
                            goodnum+=ligne4[i][size4-1-j];
                            long long result = stoll(goodnum);
                            GoodNumbers.push_back(result);
                        }
                        else{
                            string goodnum = "";
                            goodnum+=ligne1[i][size1-1-j];
                            goodnum+=ligne2[i][size2-1-j];
                            goodnum+=ligne3[i][size3-1-j];
                            long long result = stoll(goodnum);
                            GoodNumbers.push_back(result);
                        }
                    }
                    else{
                        if(j<size4){
                            string goodnum = "";
                            goodnum+=ligne1[i][size1-1-j];
                            goodnum+=ligne2[i][size2-1-j];
                            goodnum+=ligne4[i][size4-1-j];
                            long long result = stoll(goodnum);
                            GoodNumbers.push_back(result);
                        }
                        else{
                            string goodnum = "";
                            goodnum+=ligne1[i][size1-1-j];
                            goodnum+=ligne2[i][size2-1-j];
                            long long result = stoll(goodnum);
                            GoodNumbers.push_back(result);
                        }
                    }
                }
                else{
                    if(j<size3){
                        if(j<size4){
                            string goodnum = "";
                            goodnum+=ligne1[i][size1-1-j];
                            goodnum+=ligne3[i][size3-1-j];
                            goodnum+=ligne4[i][size4-1-j];
                            long long result = stoll(goodnum);
                            GoodNumbers.push_back(result);
                        }
                        else{
                            string goodnum = "";
                            goodnum+=ligne1[i][size1-1-j];
                            goodnum+=ligne3[i][size3-1-j];
                            long long result = stoll(goodnum);
                            GoodNumbers.push_back(result);
                        }
                    }
                    else{
                        if(j<size4){
                            string goodnum = "";
                            goodnum+=ligne1[i][size1-1-j];
                            goodnum+=ligne4[i][size4-1-j];
                            long long result = stoll(goodnum);
                            GoodNumbers.push_back(result);
                        }
                        else{
                            string goodnum = "";
                            goodnum+=ligne1[i][size1-1-j];
                            long long result = stoll(goodnum);
                            GoodNumbers.push_back(result);
                        }
                    }
                }
            }
            else{
                if(j<size2){
                    if(j<size3){
                        if(j<size4){
                            string goodnum = "";
                            goodnum+=ligne2[i][size2-1-j];
                            goodnum+=ligne3[i][size3-1-j];
                            goodnum+=ligne4[i][size4-1-j];
                            long long result = stoll(goodnum);
                            GoodNumbers.push_back(result);
                        }
                        else{
                            string goodnum = "";
                            goodnum+=ligne2[i][size2-1-j];
                            goodnum+=ligne3[i][size3-1-j];
                            long long result = stoll(goodnum);
                            GoodNumbers.push_back(result);
                        }
                    }
                    else{
                        if(j<size4){
                            string goodnum = "";
                            goodnum+=ligne2[i][size2-1-j];
                            goodnum+=ligne4[i][size4-1-j];
                            long long result = stoll(goodnum);
                            GoodNumbers.push_back(result);
                        }
                        else{
                            string goodnum = "";
                            goodnum+=ligne2[i][size2-1-j];
                            long long result = stoll(goodnum);
                            GoodNumbers.push_back(result);
                        }
                    }
                }
                else{
                    if(j<size3){
                        if(j<size4){
                            string goodnum = "";
                            goodnum+=ligne3[i][size3-1-j];
                            goodnum+=ligne4[i][size4-1-j];
                            long long result = stoll(goodnum);
                            GoodNumbers.push_back(result);
                        }
                        else{
                            string goodnum = "";
                            goodnum+=ligne3[i][size3-1-j];
                            long long result = stoll(goodnum);
                            GoodNumbers.push_back(result);
                        }
                    }
                    else{
                        if(j<size4){
                            string goodnum = "";
                            goodnum+=ligne4[i][size4-1-j];
                            long long result = stoll(goodnum);
                            GoodNumbers.push_back(result);
                        }
                        else{
                        }
                    }
                }

            }
        }
        if(ligne5[i] == '+'){
            long long response = 0;
            for(int h=0; h<GoodNumbers.size();h++){
                response += GoodNumbers[h];
            }
            cout << response << endl;
            ligne6.push_back(response);
        }
        else{
            long long response = 1;
            for(int h=0; h<GoodNumbers.size(); h++){
                response *= GoodNumbers[h];
            }
            cout << response << endl;
            ligne6.push_back(response);
        }
    }
}

long long Math2::addition(void) const{
    long long reponse = 0;
    for(int i=0; i<ligne6.size(); i++){
        reponse += ligne6[i];
    }
    return reponse;
}


