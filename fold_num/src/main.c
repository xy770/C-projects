#include <stdio.h>

int main(void) {
    int n = 0; int m = 0;
    int len = 1;
    int arr[256] = { 0 };
    scanf("%d%d", &n, &m);
    len = len << n;
    for (int i = 0; i < len; ++i) {
        scanf("%d", &arr[i]);
    }

    int l = 0; int r = len - 1;
    for(int i = 0; i < m; ++i){
        while (l < r) {
            arr[l] = arr[l] + arr[r];

            ++l; --r;
        }
    }
    for (int i = 0; i < len >> m; ++i) {
        printf("%d ", arr[i]);
    }
    return 0;
}
