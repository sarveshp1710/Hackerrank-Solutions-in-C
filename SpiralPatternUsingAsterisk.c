#include <stdio.h>

int main() {
    int n;
    char c='*';
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            // Here the pattern is split into 4 boxes and each coded seperately
             // Top spliting : Top right and top left
            if(i<=n/2){
                // Each Rows are splitted based on (mod 2) and coded seperately
                if(i%2==1){
                    // Conditions for Top Right box and top left box with odd index(1,3,5,..)
                    if(((j>=(n-i))&&(j%2==(n%2==0))) || ((j<(i-1))&&(j%2==0)))
                        c='*';
                    else
                    c=' ';
                }
                else{
                    // Conditions for Top Right box and top left box with even index(0,2,4,...)
                    //And additionally it has special condition for middle star exceptions at input = 12, 16,... (for understanding, remove 3rd condition and give 12 or 16 as input)
                    if(((j>=(n-i))&&(j%2==(n%2==1))) || ((j<(i-1))&&(j%2==1)) || ((i==((n+1)/2))&&(j==((n+1)/2-1))))
                        c=' ';
                    else
                        c='*';
                }
            }
            // Botton Splitting
            else{
                //In Bottom Boxes, the condtion for odd and even row switches based on mod 2 of input value
                if(i%2==(n%2==1)){
                    // Conditions for bottom Right box and bottom left box, this applies to odd index(if n is odd) or even index(if n is even) row based on input n
                    if(((j>=i)&&(j%2==(n%2==0))) || ((j<(n-i))&&(j%2==0)))
                        c='*';
                    else
                        c=' ';
                }
                else{
                    // Conditions for bottom Right box and bottom left box, this applies to odd index(if n is even) or even index(if n is odd) based on input n
                    if(((j>=i)&&(j%2==(n%2==1))) || ((j<(n-i))&&(j%2==1)))
                        c=' ';
                    else
                        c='*';
                }
            }
            printf("%c ",c);
        }
        printf("\n");
    }
    return 0;
}

