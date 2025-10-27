#include <stdio.h>
#include <time.h> 

int main() {
    int namSinh, namHienTai, tuoi;
    double diemTrungBinh; 

    time_t t = time(NULL);
    struct tm *tm = localtime(&t);
    namHienTai = tm->tm_year + 1900;

    printf("Nhap nam sinh: ");
    scanf("%d", &namSinh);

    printf("Nhap diem trung binh: ");
    scanf("%lf", &diemTrungBinh); 

    if (namSinh <= 1900 || namSinh > namHienTai) {
        printf("Nam sinh khong hop le.\n");
    } else {
        printf("Thong tin sinh vien:\n");

        tuoi = namHienTai - namSinh;
        if (tuoi >= 18) {
            printf("- Tinh trang: Du 18 tuoi\n");
        } else {
            printf("- Tinh trang: Chua du 18 tuoi\n");
        }

        if (diemTrungBinh < 5.0) {
            printf("- Hoc luc: Yeu\n");
        } else if (diemTrungBinh < 6.5) {
            printf("- Hoc luc: Trung binh\n");
        } else if (diemTrungBinh < 8.0) {
            printf("- Hoc luc: Kha\n");
        } else {
            printf("- Hoc luc: Gioi\n");
        }
    }

    return 0;
}
