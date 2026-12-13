#include <stdio.h>
int main(){
    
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
        if (sum > max_sum) {
            
            max_sum = sum;
        }

    }
    for (int i = 0;i < 5;i++){
        if (arr_sum[i] == max_sum){
            printf("%d ", i);
        }
    }




}
