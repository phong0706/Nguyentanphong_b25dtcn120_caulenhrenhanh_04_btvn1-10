#include <stdio.h>

int main() {
    int ngay, thang, nam;
    int laNamNhuan = 0;
    int hopLe = 1;

    printf("Nhap ngay: ");
    scanf("%d", &ngay);

    printf("Nhap thang: ");
    scanf("%d", &thang);

    printf("Nhap nam: ");
    scanf("%d", &nam);

    if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0)) {
        laNamNhuan = 1;
    }

    if (thang < 1 || thang > 12 || ngay < 1 || nam <= 0) {
        hopLe = 0;
    } else {
        switch (thang) {
            case 1:
            case 3:
            case 5:
            case 7:
            case 8:
            case 10:
            case 12:
                if (ngay > 31) {
                    hopLe = 0;
                }
                break;

            case 4:
            case 6:
            case 9:
            case 11:
                if (ngay > 30) {
                    hopLe = 0;
                }
                break;

            case 2:
                if (laNamNhuan == 1) {
                    if (ngay > 29) {
                        hopLe = 0;
                    }
                } else {
                    if (ngay > 28) {
                        hopLe = 0;
                    }
                }
                break;
        }
    }

    if (hopLe == 1) {
        printf("Ngay thang nam hop le\n");
    } else {
        printf("Ngay thang nam khong hop le\n");
    }

    return 0;
}
