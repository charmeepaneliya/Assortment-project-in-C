#include<stdio.h>

int main(){

    int a,b;

    printf("Enter the array's row size:");
    scanf("%d",&a);

    printf("Enter the array's column size");
    scanf("%d",&b);

    int arr[a][b];

     printf("Enter the array elements:\n");

    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            scanf("%d",&arr[i][j]);
        }
    }

    int max= arr[0][0];

   

    for(int i=0;i<a;i++){

       for(int j=0;j<b;j++){
        if(arr[i][j] > max){
            max = arr[i][j];
        }
       }
    }
     printf("the largest element is:%d\n",max);

    return 0;
}