#include <stdio.h>
int main() 
{
    int n;
    scanf("%d", &n);
    int t=n;
  	for(int i=0;i<2*n-1;i++){
        t=n+1;
        for(int j=0;j<2*n-1;j++){
            if (j<=i)
                t--;
            if (j>=2*n-1-i)
                t++;
            printf("%d ",t);
        }
        printf("\n");
    }
    return 0;
}
