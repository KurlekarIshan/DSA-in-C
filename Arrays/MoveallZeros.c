#include<stdio.h>


void array(int a[],int n){

    int i;
    printf("\nENter %d numbers:",n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

}

void lastZero(int a[],int n){

    int i, j = 0;
    for(i=0;i<n;i++)
    {
        if(a[i] != 0)
        {
            a[j] = a[i];
            j++;
        }
    }

    for(i = j;i<n;i++)
    {
        a[i] = 0;
    }

}

void printArray(int a[],int n){

    int i;
    printf("\nThe array is");
     for(i=0;i<n;i++)
        printf("%d ",a[i]);
}

int main(){

    int n,a[20];

    printf("\nENter how many numbers:");
    scanf("%d",&n);

    array(a,n);
    lastZero(a,n);
    printArray(a,n);
}






