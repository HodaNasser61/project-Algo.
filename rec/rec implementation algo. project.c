#include <stdio.h>
#include <stdlib.h>


void countMaxCandles(int A[] , int index , int *max , int *count ){

   if(index==0){
    *max=A[0];
    *count=1;
    return;
   }

   countMaxCandles(A,index-1,max,count);

   if(A[index]>*max){
    *max=A[index];
    *count=1;
   }
   else if(A[index]==*max){
     (*count)++;
   }
}



int main(){
   int n ;
   printf("Enter number of candles: ");
   scanf("%d",&n);

   int A[n];
  printf("Enter the candles heights:\n");
  for(int i=0; i<n ;i++){
    scanf("%d",&A[i]);

    while(A[i]<=0){
        printf("Invalid input! Enter a positive value: ");
        scanf("%d",&A[i]);
    }
  }
   int max , count ;

   countMaxCandles(A,n-1,&max,&count);
   printf("Number of tallest candles = %d",count);

return 0;
}