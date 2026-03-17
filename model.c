#include <stdio.h>
#include <math.h>
typedef double DBL;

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

DBL distance(DBL X1,DBL X2, DBL Y1, DBL Y2){
    return sqrt(
                pow((X1-X2),2)
              + pow((Y1-Y2),2)
            );
}

