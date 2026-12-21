#include <stdio.h>
double average(int arr[], int n){
    int sum = 0;
    for(int a = 0; a < n; a++){
        sum = sum + arr[a];
    }
    return (double)sum / n;
}
int main(){
    int peoples = 0,
        lucky[100] = {};
    printf("請輸入參賽人數:");
    scanf("%d",&peoples);
    for(int i = 0; i < peoples; i++){
        printf("請輸入第%d位參加者的幸運指數:",i + 1);
        scanf("%d",&lucky[i]);    
    }
    printf("參加人數:%d\n",peoples);
    printf("陣列容量:%zu\n",sizeof(lucky) / sizeof(lucky[0]));
    printf("平均幸運指數:%.2f\n",average(lucky,peoples));
}