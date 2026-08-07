#include<stdio.h>


void array(int a[],int n1,int b[],int n2)
{
    int i;
    printf("Enter 1st Array \n");
        for (i = 0; i < n1; i++) {
            scanf("%d", &a[i]);
    }
    printf("Enter 2nd Array \n");
        for (i = 0; i < n2; i++) {
            scanf("%d", &b[i]);
    }

}

void Intersectionnmerge(int a[],int n1,int b[],int n2)
{
    int i = 0,j = 0;
    while(i < n1 && j < n2)    
                                
    {
       if(a[i] > b[j])
        {
            
            j++;
        }
        else if(a[i] < b[j])
        {
            
            i++;
        }
        else if(a[i] == b[j])
        {
            printf("%d ",a[i]);
            i++;
            j++;
        }


        
    }
   

}



int main()
{
    int i,n1,n2,a[20],b[20];
    printf("\nEnter how many numbers:");
    scanf("%d",&n1);
    printf(" &");
    scanf("%d",&n2);

    array(a,n1,b,n2);
    Intersectionnmerge(a,n1,b,n2);
    

    return 0;
}