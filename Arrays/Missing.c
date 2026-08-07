#include <stdio.h>

void array(int a[],int n)
{
    int i;
    printf("Enter %d numbers \n", n);
        for (i = 0; i < n; i++) {
            scanf("%d", &a[i]);
    }

}

void Missing(int a[],int n)
{
    int i,flag;
    printf("\nMissing numbers are: ");
        for (i = 1; i <= n; i++) {
            flag = 0;
                for (int j = 0; j < n; j++) 
                {
                    if (i == a[j]) {
                         flag = 1;
                }
        }
        if (flag == 0)
         {
            printf("%d ", i);
        }
    }
    printf("\n");
}



int main() {
    int i, a[20], n, flag;

    printf("Enter how many numbers you will input: ");
    scanf("%d", &n);

   array(a,n);
   Missing(a,n);
 

    return 0;
}