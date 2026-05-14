#include <stdio.h>
#include <stdlib.h>
int candle (int arr[],int n){
    int tallestcandle=arr[0];
    int n_of_candle=0;
for(int i=0;i<n;i++){
 if(arr[i]>tallestcandle)
    tallestcandle=arr[i];
   }
for(int i=0;i<n;i++){
    if(arr[i]==tallestcandle)
        n_of_candle+=1;
}
return n_of_candle;
}

int main()
{
int n;
printf("Enter number of candels : ");
scanf("%d",&n);
int array[n];
printf("Enter height of candels : ");
for (int i=0;i<n;i++){
    scanf("%d",&array[i]);
}
    printf("the number of tallest candle is : %d",candle(array,n));
    return 0;
}

