#include<stdio.h>


void array(int a[],int n)
{
    int i;
    printf("\nEnter %d numbers",n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
}

void leaders(int a[],int n)
{
    int i,j,flag;

    for(i = 0; i < n; i++)
{
    flag = 0;

    for(j = i + 1; j < n; j++)      //10 22 12 3 0 6
    {
        if(a[j] > a[i])             // l = 22
        {
            flag = 1;
            break;
        }
    }

    if(flag == 0)
    {
        printf("%d ", a[i]);
    }
}
}

int main(){
    
    int n,a[20];

    printf("\nEnter how many numbers:");
    scanf("%d",&n);

    array(a,n);
    leaders(a,n);
}