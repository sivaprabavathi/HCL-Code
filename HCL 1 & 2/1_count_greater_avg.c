#include <stdio.h>
int main() {
    int arr[100], n, i, count = 0;
    float sum = 0, avg;
    scanf("%d", &n);
    for(i = 0; i < n; i++) scanf("%d", &arr[i]);
    sum = arr[0];
    for(i = 1; i < n; i++) {
        avg = sum / i;
        if(arr[i] > avg) count++;
        sum += arr[i];
    }
    printf("%d", count);
    return 0;
}