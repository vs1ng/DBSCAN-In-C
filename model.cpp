#include <iostream>
#include <math.h>
#include <ostream>
#include <string>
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
 

int main(){
    char STATE;
    for(int i = 0 ; i < 15 ; i++){
        std::cout << "Index of Current Point:  "
                  << i
                  << "\tCoords: "
                  <<  "X:\t" 
                  << *(P[i]+0) 
                  << " Y:\t" 
                  << *(P[i]+1) 
                  << std::endl;
    }
   r0; 
}
