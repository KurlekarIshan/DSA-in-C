#include<stdio.h>

int main(){
    int i,n,a[20];
    int key;

    printf("\nENter how many numbers:");
    scanf("%d",&n);

    printf("\nENter the %d sorted array:",n);

    int low = 0;
    int high = n-1;

    printf("\nENter a key:");
    scanf("%d",&key);

    while(low<=high){
        int mid = low+(high-low)/2;

        if(a[mid] == key )
            return mid;
    }
    
}