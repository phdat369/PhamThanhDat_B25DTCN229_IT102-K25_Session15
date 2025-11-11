#include <stdio.h>
#include <math.h>
int removeDuplicates(int a[], int n) {
    int newSize = 0; 
    for (int i = 0; i < n; i++) {
        int isDuplicate = 0;
        for (int j = 0; j < newSize; j++) {
            if (a[j] == a[i]) {
                isDuplicate = 1;
                break;
            }
        }
        if (!isDuplicate) {
            a[newSize] = a[i];
            newSize++;
        }
    }

    return newSize; 
}
int main() {
    int a[] = {1, 2, 3, 2, 4, 5, 1, 6};
    int n = sizeof(a) / sizeof(a[0]);

    int newN = removeDuplicates(a, n);

    printf("Mang sau khi loai trung lap: ");
    for (int i = 0; i < newN; i++) {
        printf("%d ", a[i]);
    }

    printf("\nKich thuoc moi: %d\n", newN);

    return 0;
}
