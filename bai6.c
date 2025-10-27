#include <stdio.h>

int main() {
    int soCu, soMoi;
    int soKWh;
    int donGia;
    long long tienDien;

    printf("Nhap chi so cu: ");
    scanf("%d", &soCu);
    printf("Nhap chi so moi: ");
    scanf("%d", &soMoi);
    if (soMoi < soCu) {
        printf("Loi: Chi so moi phai lon hon hoac bang chi so cu.\n");
        return 1; 
    }
    soKWh = soMoi - soCu;
    printf("So dien tieu thu (kWh): %d\n", soKWh);
    if (soKWh < 50) {
        donGia = 10000;
    } else if (soKWh < 100) {
        donGia = 15000;
    } else if (soKWh < 150) {
        donGia = 20000;
    } else if (soKWh < 200) {
        donGia = 25000;
    } else {
        donGia = 30000;
    }
    tienDien = (long long)soKWh * donGia;
    printf("Don gia ap dung: %d VND/kWh\n", donGia);
    printf("Tong tien dien phai tra: %lld VND\n", tienDien);

    return 0; 
}
