#include <stdio.h>
int main(){
    int x,y;
    scanf("%d %d", &x, &y);
    int z = 2*(x+y);
    if(z>=1000){
        printf("Yes\n");
    }
    else{
        printf("No\n");
    }
    return 0;
}