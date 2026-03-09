#include <iostream>
#include <math.h>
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
//                        1: node
//                        2: corner point
//                        3: outlier

double e = 7.00;
char MinPts = 3;
  
int main(){
    for(int i = 0; i < 15 ; i++){
        if ( P[i][2] == 0 ){
            std::string STATE = "UNVISITED";
            std::cout << "Point: " << "X: "<< P[i][0] << " Y: " << P[i][1] << " State: "<< STATE << std::endl;
            continue;
        } else if ( P[i][2] == 1 ) {
            std::string STATE = "NODE";
            std::cout << "Point: " << "X: "<< P[i][0] << " Y: " << P[i][1] << " State: "<< STATE << std::endl;
            continue;
        } else if ( P[i][2] == 2 ) {
            std::string STATE = "CORNER";
            std::cout << "Point: " << "X: "<< P[i][0] << " Y: " << P[i][1] << " State: "<< STATE << std::endl;
            continue;
        } else if ( P[i][2] == 3 ) {
            std::string STATE = "OUTLIER.";
            std::cout << "Point: " << "X: "<< P[i][0] << " Y: " << P[i][1] << " State: "<< STATE << std::endl;
            continue;
        }
    r0;
    }
}
