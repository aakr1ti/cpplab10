#include <stdio.h>

int h[10000];

int main(){
    int n,x;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&x);
        h[x]++;
    }
    for(int i=0;i<10000;i++){
        if(h[i]>0){
            printf("%d -> %d times\n",i,h[i]);
        }
    }
    return 0;
}
