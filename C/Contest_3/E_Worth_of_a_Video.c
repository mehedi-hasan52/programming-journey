#include <stdio.h>
int main(){
    int t;
    scanf("%d", &t);
    while(t--){
        int s;
        scanf("%d", &s);
        int worth = s*24*1000;
        printf("%d\n", worth);
    }

    return 0;
}
