#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b){
    return *(int*)a - *(int*)b;
}

int main(void) {
    int arr[256] = { 0 };
    int len = 0;
    int even[256] = { 0 };
    int odd[256] = { 0 };
    int odd_len = 0; int even_len = 0;
    scanf("%d", &len);
    for (int i = 0; i < len; ++i) {
        scanf("%d", &arr[i]);
    }
    for(int i = 0; i < len; ++i){
        if(arr[i] % 2 == 0){
            even[even_len++] = arr[i];
        }else {
            odd[odd_len++] = arr[i];
        }
    }
    qsort(even, even_len, sizeof(int), cmp);
    qsort(odd, odd_len, sizeof(int), cmp);
    odd_len = 0; even_len = 0;
    for(int i = 0; i < len; ++i){
        if(arr[i] % 2 == 0){
            printf("%d ", even[even_len++]);
        }else {
            printf("%d ", odd[odd_len++]);
        }
    }
    return 0;
}
