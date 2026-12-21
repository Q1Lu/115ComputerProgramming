#include <bits/stdc++.h>
using namespace std;

int main(){
    int input = 0;
    while(scanf("%d",&input) == 1){
        int mult = 1;
        printf("%d! = ",input);
        if(input != 0){
            for(int i = input; i > 1; i--){
                printf("%d * ",i);
                mult = mult * i;
            }
        }
        printf("1 = %d\n",mult);
    }
}
//uploaded