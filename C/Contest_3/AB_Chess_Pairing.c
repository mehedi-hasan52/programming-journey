#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n,x;
        scanf("%d %d", &n,&x);
        int un = n*2 - x;
        if(un>=x){
            printf("0\n");
        }
        else{
            int ans = x-un;
            printf("%d\n", ans);
        }
    }
    return 0;
}