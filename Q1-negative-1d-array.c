#include <stdio.h>


int main(){

    int n;

printf("enter sizeof array:");
scanf("%d",&n);

int arr[n];

printf("Enter array's elements:%d\n",n);

for(int i=0;i<n;i++){
    printf("enter elements:");
    scanf("%d",&arr[i]);
}

 printf("nagative elements:\n");

for(int i=0;i<n;i++){
   

    if(arr[i] < 0){
        printf("%d",arr[i]);
    }
}
return 0;

}