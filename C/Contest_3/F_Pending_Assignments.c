#include <stdio.h>
int main(){
    int t;
    scanf("%d", &t);
    while(t--){
        int x,y,z;
        scanf("%d %d %d", &x, &y, &z);
        int tn=x*y;
        int th=z*24*60;
        if(th>=tn){
            printf("YES\n");
            
        }
        else{
            printf("NO\n");
        }

    }
}