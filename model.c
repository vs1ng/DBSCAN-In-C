#include <stdio.h>
#include <math.h>
#include <stdlib.h>
typedef double DBL;
#define r0 return 0
#define SZE 15

int P[SZE][3] = {
                {11,12,99},
                {10,9,99},
                {10,10,99},
                {12,11,99},
                {9,10,99},
                {8,9,99},
                {15,16,99},
                {16,15,99},
                {14,17,99},
                {2,3,99},
                {3,2,99},
                {1,4,99},
                {20,21,99},
                {21,20,99},
                {18,13,99}
};

// tags: 99 -> unvisited, any int not 99 -> under that point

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
                    P[i][2] = j;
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
        } else {
            printf("MEMBER UNDER POINT %i\n",P[i][2]);
        }
        C = 0;
    }
    r0;
}
