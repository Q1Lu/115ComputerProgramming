#include <stdio.h>
void bubble(double arr[],int n){
    double a = 0;
    for(int i = 0; i < n - 1; i++){
        for(int j = 0; j < n - 1; j++){
            if(arr[j] > arr[j + 1]){
                a = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = a;
            }
        }
    }
}
int main(){
    double sec[5] = {0};
    for(int i = 0; i < 5; i++){
        printf("請輸入第%d位選手時間:",i+1);
        scanf("%lf",&sec[i]);
    }
    bubble(sec,5);
    for(int k = 0; k < 5; k++){
        printf("第%d名:",k + 1);
        printf("%.1f秒\n",sec[k]);
    }
}
