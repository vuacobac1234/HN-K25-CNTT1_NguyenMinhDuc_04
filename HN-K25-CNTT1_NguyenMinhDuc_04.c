#include <stdio.h>
int main()
{
    int arr[100];
	int i,j, n, choice, newValue, timeValue, deleteIndex;
	int sum, min, time;
	int currentIndex;
    do{
        printf(" _____________________________MENU__________________________\n");
        printf("|1.nhap so luong phan tu va gia tri cho tung phan tu        |\n");
        printf("|2.in ra cac gia tri trong mang                             |\n");
        printf("|3.in ra cac so lon hon gia tri trung binh cua mang         |\n");
        printf("|4.in ra gia tri nho nhat cua cac phan tu trong mang        |\n");
        printf("|5.them phan tu vao dau mang                                |\n");
        printf("|6.xoa phan tu tai mot vi tri cu the                        |\n");
        printf("|7.sap xep mang theo thu tu tang dan                        |\n");
        printf("|8.kiem tra su ton tai cua phan tu trong mang               |\n");
        printf("|9.in ra cac phan tu xuat hien dung 2 lan trong mang        |\n");
        printf("|10.in ra so lan xuat hien cua mot phan tu                  |\n");
        printf("|11.thoat chuong trinh                                      |\n");
        printf("|___________________________________________________________|\n");
        printf("nhap lua chon cua ban: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                currentIndex = 0;
                printf("Nhap so luong phan tu cua mang (1-99): ");
                scanf("%d", &n);
                if (n > 0 && n <= 99) {
                    for (i = 0; i < n; i++) {
                        printf("arr[%d] = ", i);
                        scanf("%d", &arr[i]);
                        currentIndex++;
                    }
                } else {
                    printf("So luong khong hop le!\n");
                }
                break;
            case 2:
                printf("Gia tri cac phan tu trong mang:\n");
                for (i = 0; i < currentIndex; i++) {
                    printf("arr[%d] = %d\n", i, arr[i]);
                }
                break;
            case 3:
                sum = 0;
                for (i = 0; i < currentIndex; i++) {
                    sum += arr[i];
                }
                printf("Cac so lon hon gia tri trung binh:\n");
                for (i = 0; i < currentIndex; i++) {
                    if (arr[i] > (sum / currentIndex)) {
                        printf("arr[%d] = %d\n", i, arr[i]);
                    }
                }
                break;
            case 4:
                min = arr[0];
                for (i = 1; i < currentIndex; i++) {
                    if (arr[i] < min) {
                        min = arr[i];
                    }
                }
                printf("Gia tri nho nhat la: %d\n", min);
                break;
            case 5:
                if (currentIndex >= 100) {
                    printf("Mang da day, khong the them!\n");
                    break;
                }
                printf("Nhap phan tu moi: ");
                scanf("%d", &newValue);
                for (i = currentIndex; i > 0; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[0] = newValue;
                currentIndex++;
                printf("Da them vao dau mang.\n");
                break;
            case 6:
                printf("Nhap vi tri muon xoa (0-%d): ", currentIndex - 1);
                scanf("%d", &deleteIndex);
                if (deleteIndex >= 0 && deleteIndex < currentIndex) {
                    for (i = deleteIndex; i < currentIndex - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    currentIndex--;
                    printf("Da xoa phan tu.\n");
                } else {
                    printf("Vi tri khong hop le!\n");
                }
                break;
            case 7:
                for (i = 0; i < currentIndex - 1; i++) {
                    for (j = i + 1; j < currentIndex; j++) {
                        if (arr[i] > arr[j]) {
                            int temp = arr[i];
                            arr[i] = arr[j];
                            arr[j] = temp;
                        }
                    }
                }
                printf("Mang da duoc sap xep tang dan.\n");
                break;
            case 8:
                printf("Nhap gia tri can kiem tra: ");
                scanf("%d", &newValue);
                int found = 0;
                for (i = 0; i < currentIndex; i++) {
                    if (arr[i] == newValue) {
                        found = 1;
                        break;
                    }
                }
                if (found) {
                    printf("Gia tri %d ton tai trong mang.\n", newValue);
                } else {
                    printf("Gia tri %d khong ton tai trong mang.\n", newValue);
                }
                break;
            case 9:
                printf("Cac phan tu xuat hien dung 2 lan:\n");
                for (i = 0; i < currentIndex; i++) {
                    int count = 0;
                    for (j = 0; j < currentIndex; j++) {
                        if (arr[i] == arr[j]) {
                            count++;
                        }
                    }
                    int printed = 0;
                    for (j = 0; j < i; j++) {
                        if (arr[j] == arr[i]) {
                            printed = 1;
                            break;
                        }
                    }
                    if (count == 2 && !printed) {
                        printf("%d\n", arr[i]);
                    }
                }
                break;
            case 10:
                printf("Nhap gia tri can dem: ");
                scanf("%d", &timeValue);
                time = 0;
                for (i = 0; i < currentIndex; i++) {
                    if (timeValue == arr[i]) {
                        time++;
                    }
                }
                printf("Gia tri %d xuat hien %d lan.\n", timeValue, time);
                break;
            case 11:
                printf("cam on da su dung chuong trinh\n");
                break;
            default:
                printf("Lua chon khong hop le, vui long nhap lai!\n");
                break;
        }
    } while (choice != 11);
    return 0;
}
