#include <stdio.h>
#include <math.h>
#include <stdlib.h>
typedef double DBL;
#define r0 return 0
#define SZE 15

int P[SZE][3] = {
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

const DBL e = 7;
const int MinPts = 3;

DBL distance(DBL X1,DBL X2, DBL Y1, DBL Y2){
    return sqrt(
                pow((X1-X2),2)
                 + pow((Y1-Y2),2)
            );
}

int main(){
    int j;
    for(int i = 0; i < SZE; i++){
        int C;
        printf("\033[0;36mPoint No.%i\tX:\t%i\tY:\t%i\033[0m\n",i,P[i][0],P[i][1]);
        if(i==0){
            j=1;
        }else if (i==SZE-1){
            j=0;
        }else{
            j=0;
        }
        for(;j <SZE;j++){
            if (j!=i){
                if ( distance(*(P[i]+0),*(P[j]+0),*(P[i]+1),*(P[j]+1)) <= e ){
                    /*
                    printf("\t\033[0;32mPoint No.%i\tX:\t%i\tY:\t%i\tD from Point No.%i:\t%f\n\033[0m",
                            j,
                            P[j][0],
                            P[j][1],
                            j,
                            distance(*(P[i]+0),*(P[j]+0),*(P[i]+1),*(P[j]+1))
                    );
                    */
                    printf("\t\033[0;32mPoint No.%i is within e.\033[0m\n",j);
                    C++;
                } else {
                    /*
                    printf("\t\033[0;31mPoint No.%i\tX:\t%i\tY:\t%i\tD from Point No.%i:\t%f\n\033[0m",
                            j,
                            P[j][0],
                            P[j][1],
                            j,
                            distance(*(P[i]+0),*(P[j]+0),*(P[i]+1),*(P[j]+1))
                    );
                    */
                    printf("\t\033[0;31mPoint No.%i is NOT within e.\033[0m\n",j);

                }
            }
        }
        if ( C >= MinPts ){
            puts("CORE POINT.");
        } else if ( C == 1 ){
            puts("BORDER POINT.");
        } else if ( C == 0 ){
            puts("NOISE.");
        }
        C = 0;
    }
    r0;
}
