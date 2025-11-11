#include <stdio.h>

#define MAX 100

int main() {
    int a[MAX], n = 0, choice, x, pos;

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
        printf("===================\n"); 
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                printf("Nhap so luong phan tu: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("Nhap a[%d]: ", i);
                    scanf("%d", &a[i]);
                }
                break;
            }

            case 2: {
                printf("Cac phan tu trong mang: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", a[i]);
                }
                printf("\n");
                break;
            }

            case 3: {
                printf("Nhap vi tri can them: ");
                scanf("%d", &pos);
                printf("Nhap gia tri can them: ");
                scanf("%d", &x);

                if (pos < 0 || pos > n || n >= MAX) {
                    printf("Vi tri hoac kich thuoc khong hop le!\n");
                    break;
                }
                for (int i = n; i > pos; i--) {
                    a[i] = a[i - 1];
                }
                a[pos] = x;
                n++;
                break;
            }

            case 4: {
                printf("Nhap vi tri can sua: ");
                scanf("%d", &pos);
                printf("Nhap gia tri moi: ");
                scanf("%d", &x);

                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                a[pos] = x;
                break;
            }

            case 5: {
                printf("Nhap vi tri can xoa: ");
                scanf("%d", &pos);

                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for (int i = pos; i < n - 1; i++) {
                    a[i] = a[i + 1];
                }
                n--;
                break;
            }

            case 6: {
                int sub;
                printf("\n--- MENU SAP XEP ---\n");
                printf("1. Giam dan\n");
                printf("2. Tang dan\n");
                printf("Chon: ");
                scanf("%d", &sub);

                if (sub == 1) {
                    for (int i = 0; i < n - 1; i++) {
                        for (int j = i + 1; j < n; j++) {
                            if (a[i] < a[j]) {
                                int t = a[i];
                                a[i] = a[j];
                                a[j] = t;
                            }
                        }
                    }
                    printf("Da sap xep giam dan.\n");
                } else if (sub == 2) { 
                    for (int i = 0; i < n - 1; i++) {
                        for (int j = i + 1; j < n; j++) {
                            if (a[i] > a[j]) {
                                int t = a[i];
                                a[i] = a[j];
                                a[j] = t;
                            }
                        }
                    }
                    printf("Da sap xep tang dan.\n");
                } else {
                    printf("Lua chon khong hop le!\n");
                }
                break;
            }

            case 7: {
                int sub;
                printf("\n--- MENU TIM KIEM ---\n");
                printf("1. Tuyen tinh\n");
                printf("2. Nhi phan\n");
                printf("Chon: ");
                scanf("%d", &sub);
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);

                int pos = -1;
                if (sub == 1) { 
                    for (int i = 0; i < n; i++) {
                        if (a[i] == x) {
                            pos = i;
                            break;
                        }
                    }
                } else if (sub == 2) {
                    for (int i = 0; i < n - 1; i++) {
                        for (int j = i + 1; j < n; j++) {
                            if (a[i] > a[j]) {
                                int t = a[i];
                                a[i] = a[j];
                                a[j] = t;
                            }
                        }
                    }

                    int left = 0, right = n - 1;
                    while (left <= right) {
                        int mid = (left + right) / 2;
                        if (a[mid] == x) {
                            pos = mid;
                            break;
                        } else if (a[mid] < x)
                            left = mid + 1;
                        else
                            right = mid - 1;
                    }
                } else {
                    printf("Lua chon khong hop le!\n");
                    break;
                }

                if (pos == -1) printf("Khong tim thay!\n");
                else printf("Tim thay tai vi tri %d\n", pos);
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
