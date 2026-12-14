#include <stdio.h>
int main(){
    int t;
    scanf("%d", &t);
    while(t--){
        int n,k;
        scanf("%d %d", &n, &k);
        int x= n/(k+1);
        int p=x*k;
        int sum=n-p;
        printf("%d\n", sum);
    }
    return 0;
}