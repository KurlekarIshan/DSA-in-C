#include<stdio.h>

void lastZero(int a[],int n){

    int i = 0,j = 0;
    for(i=0;i<n;i++)           
    {                        
       
        if(a[i] != 0)
        {
           a[j] = a[i];
           j++;
        }
       
    }

    for(i = j; i < n; i++)
{
    a[i] = 0;
}

    printf("\nThe array is");
     for(i=0;i<n;i++)
        printf("%d",a[i]);
    
}

int main(){
    int n,i,a[20];

    printf("\nENter how many numbers:");
    scanf("%d",&n);

    printf("\nEnter %d numbers:",n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    
    lastZero(a,n);

}