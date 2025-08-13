#include <stdio.h>
#define MAX 100
int arr[MAX];
int size = 0;
void nhapMang() {
    printf("Nhap so phan tu: ");
    scanf("%d", &size);
    if (size > MAX) size = MAX;

    for (int i = 0; i < size; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}
void inMang() {
    if (size == 0) {
        printf("Mang rong!\n");
        return;
    }
    for (int i = 0; i < size; i++) {
        printf("arr[%d] = %d\n", i, arr[i]);
    }
}
void themPhanTu(int value, int pos) {
    if (size >= MAX) {
        printf("Mang day, khong the them!\n");
        return;
    }
    if (pos < 0 || pos > size) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = size; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    size++;
}
void suaPhanTu(int value, int pos) {
    if (pos < 0 || pos >= size) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    arr[pos] = value;
}
void xoaPhanTu(int pos) {
    if (pos < 0 || pos >= size) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = pos; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    size--;
}
void sapXepGiam() {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}
void sapXepTang() {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}
int timKiemTuyenTinh(int value) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == value) return i;
    }
    return -1;
}
int timKiemNhiPhan(int value) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == value) return mid;
        else if (arr[mid] < value) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}
int main() {
    int choice;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep\n");
        printf("7. Tim kiem\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                nhapMang();
                break;
            case 2:
                inMang();
                break;
            case 3: {
                int value, pos;
                printf("Nhap gia tri muon them: ");
                scanf("%d", &value);
                printf("Nhap vi tri muon them: ");
                scanf("%d", &pos);
                themPhanTu(value, pos);
                break;
            }
            case 4: {
                int value, pos;
                printf("Nhap vi tri muon sua: ");
                scanf("%d", &pos);
                printf("Nhap gia tri moi: ");
                scanf("%d", &value);
                suaPhanTu(value, pos);
                break;
            }
            case 5: {
                int pos;
                printf("Nhap vi tri muon xoa: ");
                scanf("%d", &pos);
                xoaPhanTu(pos);
                break;
            }
            case 6: {
                int subChoice;
                printf("1. Giam dan\n");
                printf("2. Tang dan\n");
                printf("Chon: ");
                scanf("%d", &subChoice);
                if (subChoice == 1) sapXepGiam();
                else if (subChoice == 2) sapXepTang();
                else printf("Lua chon khong hop le!\n");
                break;
            }
            case 7: {
                int subChoice, value, pos;
                printf("1. Tim kiem tuyen tinh\n");
                printf("2. Tim kiem nhi phan\n");
                printf("Chon: ");
                scanf("%d", &subChoice);
                printf("Nhap gia tri can tim: ");
                scanf("%d", &value);
                if (subChoice == 1) {
                    pos = timKiemTuyenTinh(value);
                } else if (subChoice == 2) {
                    sapXepTang();
                    pos = timKiemNhiPhan(value);
                } else {
                    printf("Lua chon khong hop le!\n");
                    break;
                }
                if (pos != -1)
                    printf("Tim thay tai vi tri %d\n", pos);
                else
                    printf("Khong tim thay!\n");
                break;
            }
            case 8:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);

    return 0;
}
