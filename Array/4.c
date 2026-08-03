#include<stdio.h>

int linear(int a[],int n,int key){
    
    int i;
    for(i=0;i<n;i++){
        if(a[i]==key){
            return i;
        }
        
    }
    return -1;
}

int main(){

    int i,n,a[20],key,found;

    printf("\nEnter how many nunmbers:");
    scanf("%d",&n);

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("\nEnter a key:");
    scanf("%d",&key);

    found = linear(a,n,key);

    if(found != -1){
        printf("\nKey found at index %d",found);
    }
    else{
        printf("\nKey not found");
    }

    return 0;

}