#include <stdio.h>
int main() {
    int arr[100], n, i, j, sum, count = 0;
    scanf("%d", &n);
    for(i = 0; i < n; i++) scanf("%d", &arr[i]);
    scanf("%d", &sum);
    for(i = 0; i < n; i++)
        for(j = i + 1; j < n; j++)
            if(arr[i] + arr[j] == sum) count++;
    printf("%d", count);
    return 0;
}