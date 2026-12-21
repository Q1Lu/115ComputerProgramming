#include <stdio.h>
int main(){
    int fee = 0,
        new_fee = 0,
        *fee_ptr = &fee;
    printf("請輸入原始停車費:");
    scanf("%d",&fee);
    printf("請輸入新的停車費:");
    scanf("%d",&new_fee);
    
    printf("原始停車費:%d元\n",fee);
    *fee_ptr = new_fee;
    printf("記憶體位置:%p\n",&fee);
    printf("指標儲存位置:%p\n",fee_ptr);
    printf("修改後停車費:%d元",fee);



}