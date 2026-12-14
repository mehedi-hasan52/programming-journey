#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n;
        scanf("%d", &n);
        if(n==1 || n%2==0){
            printf("Yes\n");
        }
        else{
            printf("No\n");
        }
    }
    return 0;
}