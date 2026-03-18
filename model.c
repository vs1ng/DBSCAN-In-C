#include <stdio.h>
#include <math.h>
#include <stdlib.h>
typedef double DBL;
#define r0 return 0
#define SZE 15

int P[SZE][3] = {
                {11,12,-1},
                {10,9,-1},
                {10,10,-1},
                {12,11,-1},
                {9,10,-1},
                {8,9,-1},
                {15,16,-1},
                {16,15,-1},
                {14,17,-1},
                {2,3,-1},
                {3,2,-1},
                {1,4,-1},
                {20,21,-1},
                {21,20,-1},
                {18,13,-1}
};

/*
 * -1 -> unvisted, 
 * -2 -> border point
 *  index of point
*/
const DBL e = 7;
const int MinPts = 3;

DBL distance(DBL X1,DBL X2, DBL Y1, DBL Y2){
    return sqrt(
                pow((X1-X2),2)
                 + pow((Y1-Y2),2)
            );
}

int main(){
    int categoryCount = 0;
    int j;
    for(int i = 0; i < SZE; i++){
        if (P[i][2] != -1 && P[i][2] != -2){
            continue;
        }
        int C = 0;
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
            P[i][2]=categoryCount;
            printf("CORE POINT ID: %i",categoryCount);
            for(int k = 0; k < SZE; k++){
                if ( distance(P[i][0], P[k][0], P[i][1], P[k][1]) <= e){
                    P[k][2] = categoryCount;
                }
            }        
        } else if ( C >= 1 && C < MinPts){
            puts("BORDER POINT.");
            P[i][2] = -2;
        } else if ( C == 0 ){
            puts("NOISE.");
        } else {
            printf("MEMBER UNDER POINT %i\n",P[i][2]);
        }
        C = 0;
    }
    r0;
}
