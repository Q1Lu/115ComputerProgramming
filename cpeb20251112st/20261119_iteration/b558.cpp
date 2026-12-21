#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 0;
    while(scanf("%d",&n) == 1){
        int sum = 1;
        for(int i = 0; i < n; i++){
            sum = sum + i;
        }
        printf("%d\n",sum);
    }
}   