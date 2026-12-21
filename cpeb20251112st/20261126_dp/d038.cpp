#include <bits/stdc++.h>
using namespace std;

int main(){
    long long f[52] = {0};
    f[0] = 1;
    f[1] = 1;
    for(int i = 2; i < 52; i++){
        f[i] = f[i - 1] + f[i - 2];
    }
    int a = 0;
    while(scanf("%d",&a) == 1){
        if(a == 0)break;
        printf("%lld\n",f[a]);
    }
}