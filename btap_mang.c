#include <stdio.h>

#define MAX 100

// 1. Nhap mang (khong dung return, dung bien con tro hoac tham chieu? -> Khong, o day dung int a[], int n truyen tham so)
void nhapMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

// 2. Xuat mang
void xuatMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

// 3. Sap xep tang dan
void sapXepTang(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] > a[j]) {
                int tmp = a[i];
                a[i] = a[j];
                a[j] = tmp;
            }
        }
    }
    printf("Mang tang dan: ");
    xuatMang(a, n);
}

// 4. Sap xep giam dan
void sapXepGiam(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] < a[j]) {
                int tmp = a[i];
                a[i] = a[j];
                a[j] = tmp;
            }
        }
    }
    printf("Mang giam dan: ");
    xuatMang(a, n);
}

// 5. TBC phan tu chan
void tbcChan(int a[], int n) {
    int tong = 0, dem = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            tong = tong + a[i];
            dem++;
        }
    }
    if (dem == 0) {
        printf("Khong co so chan\n");
    } else {
        printf("TBC chan = %.2f\n", (float)tong / dem);
    }
}

// 6. TBC chia het cho 3
void tbcChiaHet3(int a[], int n) {
    int tong = 0, dem = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 3 == 0) {
            tong = tong + a[i];
            dem++;
        }
    }
    if (dem == 0) {
        printf("Khong co so chia het cho 3\n");
    } else {
        printf("TBC chia het cho 3 = %.2f\n", (float)tong / dem);
    }
}

// 7. TBC chia het cho 5
void tbcChiaHet5(int a[], int n) {
    int tong = 0, dem = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 5 == 0) {
            tong = tong + a[i];
            dem++;
        }
    }
    if (dem == 0) {
        printf("Khong co so chia het cho 5\n");
    } else {
        printf("TBC chia het cho 5 = %.2f\n", (float)tong / dem);
    }
}

// 8. TBC phan tu am
void tbcAm(int a[], int n) {
    int tong = 0, dem = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            tong = tong + a[i];
            dem++;
        }
    }
    if (dem == 0) {
        printf("Khong co so am\n");
    } else {
        printf("TBC am = %.2f\n", (float)tong / dem);
    }
}

// 9. Tong phan tu am
void tongAm(int a[], int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            tong = tong + a[i];
        }
    }
    printf("Tong am = %d\n", tong);
}

// 10. Dem phan tu am
void demAm(int a[], int n) {
    int dem = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            dem++;
        }
    }
    printf("So phan tu am = %d\n", dem);
}

// 11. Dem phan tu > 8
void demLonHon8(int a[], int n) {
    int dem = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > 8) {
            dem++;
        }
    }
    printf("So phan tu > 8 = %d\n", dem);
}

// 12. Dem phan tu duong chan
void demDuongChan(int a[], int n) {
    int dem = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > 0 && a[i] % 2 == 0) {
            dem++;
        }
    }
    printf("So phan tu duong chan = %d\n", dem);
}

// 13. Gia tri lon nhat
void timMax(int a[], int n) {
    int max = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max) {
            max = a[i];
        }
    }
    printf("Max = %d\n", max);
}

// 14. So chan lon nhat
void chanLonNhat(int a[], int n) {
    int max = 0, co = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            if (co == 0 || a[i] > max) {
                max = a[i];
                co = 1;
            }
        }
    }
    if (co == 0) {
        printf("Khong co so chan\n");
    } else {
        printf("So chan lon nhat = %d\n", max);
    }
}

// 15. So duong be nhat
void duongBeNhat(int a[], int n) {
    int min = 0, co = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > 0) {
            if (co == 0 || a[i] < min) {
                min = a[i];
                co = 1;
            }
        }
    }
    if (co == 0) {
        printf("Khong co so duong\n");
    } else {
        printf("So duong be nhat = %d\n", min);
    }
}

// 16. So am be nhat
void amBeNhat(int a[], int n) {
    int min = 0, co = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0 && (co == 0 || a[i] < min)) {
            min = a[i];
            co = 1;
        }
    }
    if (co == 0) printf("Khong co so am\n");
    else printf("So am be nhat = %d\n", min);
}

// 17. Dem so lan xuat hien cua x va in vi tri
void timX(int a[], int n) {
    int x, dem = 0;
    printf("Nhap x: ");
    scanf("%d", &x);

    printf("Vi tri: ");
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("%d ", i);
            dem++;
        }
    }
    printf("\nSo lan xuat hien = %d\n", dem);
}

// 18. Liet ke phan tu xuat hien dung 1 lan
void lietKe1Lan(int a[], int n) {
    printf("Phan tu xuat hien 1 lan: ");
    for (int i = 0; i < n; i++) {
        int dem = 0;
        for (int j = 0; j < n; j++) {
            if (a[i] == a[j]) {
                dem++;
            }
        }
        if (dem == 1) {
            printf("%d ", a[i]);
        }
    }
    printf("\n");
}

// 19. Them g vao vi tri k roi sap xep tang dan
int themVaSapXep(int a[], int n) {
    if (n >= MAX) {
        printf("Mang da day!\n");
        return n;
    }
    int g, k;
    printf("Nhap gia tri g: ");
    scanf("%d", &g);
    printf("Nhap vi tri k (0-%d): ", n);
    scanf("%d", &k);
    if (k < 0 || k > n) {
        printf("Vi tri ko hop le!\n");
        return n;
    }
    for (int i = n; i > k; i--) {
        a[i] = a[i - 1];
    }
    a[k] = g;
    n++;
    sapXepTang(a, n);
    return n;
}

int main() {
    int a[MAX], n;
    printf("Nhap n (1-%d): ", MAX);
    if(scanf("%d", &n) != 1 || n <= 0 || n > MAX) {
    	printf("Gia tri ko hop le!\n");
    	return 1;
	}

	nhapMang(a, n);
    printf("Mang vua nhap: ");
    xuatMang(a, n);

    // Vi du goi 3 cau (3, 8, 14):
    sapXepTang(a, n);
    tbcAm(a, n);
    chanLonNhat(a, n);

    return 0;
}
