#include <stdio.h>
int main(){
    bool sum_check = false;
    int arr_sum[5];
    int arr[5][5];
    for (int i = 0;i < 5;i++)
    {
        for (int j = 0;j < 5;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int max_sum = 0; 

    for (int i = 0;i < 5;i++){
        int sum = 0;
        
        for (int j = 0;j < 5;j++){
            sum = sum + arr[i][j];

        }
        arr_sum[i] = sum;
        
        if (!sum_check || sum > max_sum) {
            
            max_sum = sum;
        }
        sum_check = true;

    }
    bool first = true;
    for (int i = 0;i < 5;i++){
        if (arr_sum[i] == max_sum){
            if (!first){
                printf(" ");
            }
            printf("%d", i);
            first = false;
        }
    }




}
