#include <stdio.h>

int h[10000];

int main(){
    int n,m,x;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&x);
        h[x] = 1;
    }
    scanf("%d",&m);
    for(int i=0;i<m;i++){
        scanf("%d",&x);
        if(h[x]==1) printf("%d ",x);
    }
    return 0;
}
