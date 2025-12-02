
#include <stdio.h>
int sumd(int n,int sum){
    if(n==0){
        return sum;
    }

    sum =sum + (n%10);

    return sumd(n/10,sum);
}
int main() {
    printf("sum: %d",sumd(123,0));
    

    return 0;
}