#include<stdio.h>
void Array(int a[],int n){
    int i;

    printf("\nENter %d number:",n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    
}

void odd_even(int a[],int n){

    int i,even = 0,odd = 0;

    for(i=0;i<n;i++){
        
        if(a[i]%2 == 0){

            even++;
        }
        else{
            
            odd++;
        }

        
}
    printf("\nEVen = %d",even);
        printf("\nodd = %d",odd);

}
int main(){
    int n,a[20];

    printf("\nEnter how many numbers");
    scanf("%d",&n);

    Array(a,n);
    odd_even(a,n);

    return 0;
}