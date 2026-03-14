#include <iostream>
#include <vector>
#include <iterator>
#include <math.h>
#include <ostream>
#include <string>
#include <map>

#define LIMIT 15
#define r0 return 0

int P[30][3] = {
                {11,12,0},
                {10,9,0},
                {10,10,0},
                {12,11,0},
                {9,10,0},
                {8,9,0},
                {15,16,0},
                {16,15,0},
                {14,17,0},
                {2,3,0},
                {3,2,0},
                {1,4,0},
                {20,21,0},
                {21,20,0},
                {18,13,0}
};

// what were gonna do is, 0: unvisited
//                        N: node
//                        C: corner point
//                        O: outlier
//                       <i> : index of whatever point it is linked to 

double epsilon = 7.00;
char MinPts = 3;

double Nsqrt(double V){
    double G = V/2;
    for(int i = 0; i < 20;i++){
        G = (0.5)*((G)+(V/G));
    }
    return G;
}

double distance(double X1, double X2, double Y1, double Y2){
    return Nsqrt((((X1-X2)*(X1-X2))+((Y1-Y2)*(Y1-Y2)))) ;
}
int main(){
    char STATE;
    std::vector<int> PinsideEps;
    std::multimap<int,std::vector<int>> Neighbhorhoods;
    for(int i = 0 ; i < LIMIT ; i++){
        std::cout << "\033[0;32mPoint: "
                  << i
                  << "\t\nCoords: "
                  <<  "X:\t" 
                  << *(P[i]+0) 
                  << " Y:\t" 
                  << *(P[i]+1) << "\033[0m"
                  << std::endl;
        int j;
        if ( i == 0 ){
            j = 1;
        } else if ( i == LIMIT-1 ){
            j = 0;
        } else {
            j = 0;
        }
        for (; j < 15 ; j++){
            if (i != j){
                double DIST =  distance(*(P[i]+0), *(P[j]+0), *(P[i]+1), *(P[j]+1));
                double* DISTPTR = &DIST;
                std::string ENC;
                if ( (int)round(*DISTPTR) <= epsilon ) {
                    // yea this point is in the neighbhorhood
                    std::vector<int> PunderEPS = {*(P[j]+0),*(P[j]+1)};
                    Neighbhorhoods.insert({i,PunderEPS});
                    ENC = "\033[0;32m";
                } else if ( (int)round(*DISTPTR) > epsilon ) {
                    ENC = "\033[0;31m";
                } else {
                    ENC = "\033[0;37im";
                }
                std::cout   << "\tw.r.t Point:\t"
                            << j
                            << " Placed: "
                            << "X:\t"
                            << *(P[j]+0) 
                            << "\tY:\t"
                            << *(P[j]+1)
                            << "\tDistance:"
                            << ENC
                            << *DISTPTR 
                            << "\033[0m" 
                            << std::endl;
            }
       }
    }
    std::multimap<int, std::vector<int>>::iterator IT;
    
    for( IT = Neighbhorhoods.begin() ; IT != Neighbhorhoods.end() ; IT++){
        std::cout   << "Point " << (*IT).first 
                    << " neighbor at: (" 
                    << (*IT).second[0] 
                    << "," 
                    << (*IT).second[1] 
                    << ")" 
                    << std::endl;
        }
   

   r0; 
}
