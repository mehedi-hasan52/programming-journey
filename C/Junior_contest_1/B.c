#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--){
        long long x,y;
        scanf("%lld %lld", &x, &y);
        for(int i=1;i<=y;i++){
            if(x+1000>x*2){
                x = x+1000;
            }
            else{
                x = x*2;

            }
        }
    printf("%lld\n", x);
    }
    

    return 0;
}