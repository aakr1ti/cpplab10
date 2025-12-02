#include <stdio.h>

int h[10000];

int main(){
    int n,x;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&x);
        if(h[x]==1){
            printf("true");
            return 0;
        }
        h[x] = 1;
    }
    printf("false");
    return 0;
}
