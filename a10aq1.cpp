#include <stdio.h>

int h[10000];

int main(){
    int n,x;
    scanf("%d",&n);

    int a[10000];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
        h[a[i]]++;
    }

    int maxf = 0, ans = -1;

    for(int i=0;i<n;i++){
        int v = a[i];
        if(h[v] > maxf){
            maxf = h[v];
            ans = v;
        } else if(h[v] == maxf && v > ans){
            ans = v;
        }
    }

    printf("%d",ans);
    return 0;
}
