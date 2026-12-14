#include <stdio.h>
int main(){
    int t;
    scanf("%d", &t);
    while(t--){
        int x,y;
        scanf("%d %d", &x, &y);
        int mini = x/y;
        if(mini>20){
            mini=20;
        }
        printf("%d\n", mini);
    }
    
    return 0;
    }
