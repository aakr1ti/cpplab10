#include <stdio.h>

int h[20000];

int main(){
    int n,x,target;
    scanf("%d",&n);

    int a[10000];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    scanf("%d",&target);

    for(int i=0;i<n;i++){
        int need = target - a[i];
        if(h[need + 10000]){
            printf("true");
            return 0;
        }
        h[a[i] + 10000] = 1;
    }

    printf("false");
    return 0;
}
