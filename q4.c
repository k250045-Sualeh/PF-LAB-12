#include<stdio.h>
#include<stdlib.h>

int main(){

    int n=5;
    
    int *arr=(int*)calloc(n,sizeof(int));

    printf("Array after calloc(should be all zeros):\n");
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    for(int i=0;i<n;i++){
        arr[i]=i+1;
    }

    printf("\nAfter modifying values:\n");
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    free(arr);


    arr=(int*)malloc(n*sizeof(int));

    printf("\nArray after malloc:\n");
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    for(int i = 0; i < n; i++) {
        arr[i] = (i + 1) * 10;
    }

    printf("\n\nArray after assigning new values:\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    free(arr);

    return 0;
}
