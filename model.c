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

const DBL e = 7;
const int MinPts = 3;

DBL distance(DBL X1, DBL X2, DBL Y1, DBL Y2) {
    return sqrt(pow((X1 - X2), 2) + pow((Y1 - Y2), 2));
}

int main() {
    int categoryCount = 0;

    for (int i = 0; i < SZE; i++) {
        if (P[i][2] != -1) {
            continue;
        }

        int C = 0;
        int neighbors[SZE];
        for (int j = 0; j < SZE; j++) {
            if (i != j && distance(P[i][0], P[j][0], P[i][1], P[j][1]) <= e) {
                neighbors[C++] = j;
            }
        }

        if (C < MinPts) {
            P[i][2] = -2; 
        } else {
            P[i][2] = categoryCount;
            
            int seedIdx = 0;
            int currentSeedCount = C;
            int seedSet[SZE * SZE]; 
            for(int n = 0; n < C; n++) seedSet[n] = neighbors[n];

            while (seedIdx < currentSeedCount) {
                int neighborPos = seedSet[seedIdx];

                if (P[neighborPos][2] == -2) {
                    P[neighborPos][2] = categoryCount;
                }

                if (P[neighborPos][2] == -1) {
                    P[neighborPos][2] = categoryCount;

                    int subC = 0;
                    int subNeighbors[SZE];
                    for (int m = 0; m < SZE; m++) {
                        if (neighborPos != m && distance(P[neighborPos][0], P[m][0], P[neighborPos][1], P[m][1]) <= e) {
                            subNeighbors[subC++] = m;
                        }
                    }

                    if (subC >= MinPts) {
                        for (int m = 0; m < subC; m++) {
                            int alreadyInSeed = 0;
                            for(int s = 0; s < currentSeedCount; s++) {
                                if(seedSet[s] == subNeighbors[m]) {
                                    alreadyInSeed = 1;
                                    break;
                                }
                            }
                            if(!alreadyInSeed) {
                                seedSet[currentSeedCount++] = subNeighbors[m];
                            }
                        }
                    }
                }
                seedIdx++;
            }
            categoryCount++;
        }
    }

    for (int i = 0; i < SZE; i++) {
        printf("Point %d: Cluster %d\n", i, P[i][2]);
    }

    r0;
}
