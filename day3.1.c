#include<stdio.h>
int main()
 {

    int smat[4][5] ={ {0 , 0 , 3 , 0 , 4 },
                      {0 , 0 , 5 , 7 , 0 },
                      {0 , 0 , 0 , 0 , 0 },
                      {0 , 2 , 6 , 0 , 0 }};
    int i, j, k, size = 0;
    for (i = 0; i < 4; i++)
        for (j = 0; j < 5; j++)
        if (smat[i][j] != 0)
            size++;
    int sm[size+1][3];
    k = 0;
sm[k][0] = 4;
sm[k][1] = 5;
sm[k][2] = size;
k++;
for (i = 0; i < 4; i++)
    for (j = 0; j < 5; j++)
        if (smat[i][j] != 0)
         {
            sm[k][0] = i; sm[k][1] = j;
            sm[k][2] = smat[i][j]; k++;
         }
for (int i=0; i<=size; i++) {
    for (int j=0; j<3; j++)
         printf("%d ", sm[i][j]);
        printf("\n");
        
        }

 // transpose code



int sm_t[size + 1][3];
    sm_t[0][0] = sm[0][1]; 
    sm_t[0][1] = sm[0][0]; 
    sm_t[0][2] = sm[0][2];

    
    for (i = 1; i <= size; i++) {
        sm_t[i][0] = sm[i][1];
        sm_t[i][1] = sm[i][0];
        sm_t[i][2] = sm[i][2];
    }

    
    printf("\nTransposed 3-tuple sparse matrix:\n");
    for (i = 0; i <= size; i++) {
        for (j = 0; j < 3; j++)
            printf("%d ", sm_t[i][j]);
        printf("\n");
    }

    return 0;
}