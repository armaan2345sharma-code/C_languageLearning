/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
   int A[2][2]={{12,23},{45,23}};
   int B[2][2]={{34,56},{33,77}};
   int C[2][2]={0};
   for(int k=0;k<2;k++){
       for(int y=0;y<2;y++){
           for(int t=0;t<2;t++){
               C[k][y]+=A[k][t]*B[t][y];
              
           }
            printf("%d",C[k][y]);
        printf("    ");
       }
   printf("\n");    
   }
   
}