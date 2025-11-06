/*
1.Nhap phan tu mang va gia tri mang
2.Khoi tao
maxCount = 0 ? so lan xuat hien cao nhat
mostFrequent ? phan tu xuat hien nhieu nhat
3.Duyet tung phan tu trong mang
Dat count = 1
So sanh phan tu do voi cac phan tu phia sau de dem so lan xuat hien
4.Neu count>maxCount
maxCount = count
mostFrequent = arr[i]
5.In ket qua
*/

#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int maxCount = 0;      
    int mostFrequent = arr[0];

    for (int i = 0; i < n; i++) {
        int count = 1;

        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mostFrequent = arr[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat: %d\n", mostFrequent);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}
