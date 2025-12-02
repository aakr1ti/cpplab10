#include <stdio.h>

int h[20000];

int main(){
    int n;
    scanf("%d",&n);

    int a[10000], b[10000];

    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
        h[a[i]+10000]++;
    }

    for(int i=0;i<n;i++){
        scanf("%d",&b[i]);
        h[b[i]+10000]--;
    }

    for(int i=0;i<20000;i++){
        if(h[i]!=0){
            printf("false");
            return 0;
        }
    }

    printf("true");
    return 0;
}
