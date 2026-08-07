// find 2nd maximum
#include<stdio.h>
#include <limits.h>

void Array(int a[],int n){
    int i;

    printf("\nENter %d number:",n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    
}

void largest_and_second_largest(int a[],int n){

    int i;
    int largest = INT_MIN;
    int secondLargest = INT_MIN;

      for(i = 0; i < n; i++)
    {
        if(a[i] > largest)
        {
            secondLargest = largest;
            largest = a[i];
        }
        else if(a[i] > secondLargest && a[i] != largest)
        {
            secondLargest = a[i];
        }
    }

      printf("Largest = %d\n", largest);
    printf("Second Largest = %d\n", secondLargest);


}


int main(){
    int n,a[20];

    printf("\nEnter how many numbers:");
    scanf("%d",&n);

    Array(a,n);
    largest_and_second_largest(a,n);
    


    return 0;
}