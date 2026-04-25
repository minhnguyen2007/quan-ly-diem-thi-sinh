#include <iostream>
#include <string>
#include <algorithm>
struct Thisinh {
    std::string ho_ten;
    double toan;
    double van;
    double anh;
    double tong;
};
// ham nhap thi sinh
void nhapThisinh (Thisinh &ts) {
    std::cout <<"nhap ten thi sinh : ";
    std::getline(std::cin , ts.ho_ten);
    std::cout <<"nhap diem toan : ";
    std::cin >> ts.toan;
    while (ts.toan < 0 || ts.toan > 10) {
        std::cout <<"diem so phai thap hon 10 ! Hay nhap lai diem : ";
        std::cin >> ts.toan;
    }
    std::cout <<"nhap diem van : ";
    std::cin >> ts.van;
    while (ts.van < 0 || ts.van > 10) {
        std::cout <<"diem so phai thap hon 10 ! Hay nhap lai diem : ";
        std::cin >> ts.van;
    }
    std::cout <<"nhap diem anh : ";
    std::cin >> ts.anh;
    while (ts.anh < 0 || ts.anh > 10) {
        std::cout <<"diem so phai thap hon 10 ! Hay nhap lai diem : ";
        std::cin >> ts.anh;
    }
    std::cin.ignore();
}
//ham in danh sach thi sinh
void inDanhsach (const Thisinh &ts) {
    std::cout << ts.ho_ten <<'\n';
    std::cout <<"diem toan = " << ts.toan <<'\n';
    std::cout <<"diem van = " << ts.van <<'\n';
    std::cout <<"diem anh = " << ts.anh <<'\n';
}
//ham tinh tong 3 mon toan van anh
void tinhTong (Thisinh &ts) {
    ts.tong = ts.toan + ts.van + ts.anh;
}
//tim tong max min
double findMax (const Thisinh ds[], int n) {
    double A = ds[0].tong;
    for (int i = 1; i < n; i++) {
        A = std::max(A , ds[i].tong);
    }
    return A;
}
//tim MIN mon toan
double findToanMin (const Thisinh ds[], int n) {
    double B = ds[0].toan;
    for (int i = 0; i < n; i++) {
        B = std::min(B , ds[i].toan);
    }
    return B;
}
int main () {
    int n;
    std::cout << "nhap so thi sinh : ";
    std::cin >> n;
    if (std::cin.fail()) {
        std::cout <<"Nhap sai kieu du lieu !" <<'\n';
        std::cin.clear();
        return 0;
    }
    std::cin.ignore();
    while (n <= 0) {
        std::cout <<"nhap lai so thi sinh phu hop : ";
        std::cin >> n;
        std::cin.ignore();
    }
    //khai bao mang ds + khai bao ham nhapthisinh
    Thisinh *ds = new Thisinh[n];
    for (int i = 0; i < n; i++) {
        std::cout <<"nhap thong tin thi sinh thu "<< i+1 << " : " << '\n';
        nhapThisinh (ds[i]);
    }
    std::cout <<"************************************" <<'\n';
    //in danh sach thi sinh
    std::cout <<"danh sach thi sinh : "<< '\n';
    for (int i = 0; i < n; i++) {
        inDanhsach (ds[i]);
    }
    //khai bao ham + in tong diem hoc sinh
    std::cout <<"****************************************************" <<'\n';
    for (int i = 0; i < n; i++) {
        tinhTong (ds[i]);
        std::cout <<"Tong diem cua hoc sinh "<< ds[i].ho_ten <<" la : ";
        std::cout << ds[i].tong <<'\n';
    }
    //in tong diem cao nhat MAX
    std::cout <<"tong diem cao nhat la : " << findMax ( ds , n) <<'\n';
    //bang xep hang
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (ds[j].tong < ds[j+1].tong || (ds[j].tong == ds[j+1].tong && ds[j].ho_ten > ds[j+1].ho_ten)) {
                std::swap(ds[j] , ds[j+1]);
            }
        }
    }
    std::cout <<"****************************************************" <<'\n';
    std::cout <<"bang xep hang tong diem hoc sinh tu cao den thap : " << '\n';
    for (int i = 0; i < n; i++) {
        std::cout << "no." << i+1 <<". " << ds[i].ho_ten <<'\n';
    }
    //in ra cac thi sinh MIN mon toan
    std::cout <<"****************************************************" <<'\n';
    double temp = findToanMin ( ds, n);
    std::cout <<"danh sach nhung nguoi co diem toan thap : ";
    for (int i = 0; i < n; i++) {
        if(ds[i].toan == temp) {
            std::cout << ds[i].ho_ten << "    ";
        }
    }
    std::cout <<'\n';
    int dem = 0;
    for(int i = 0; i < n; i++) {
        if(ds[i].tong >= 24) {
            dem++;
        }
    }
    std::cout <<"****************************************************" <<'\n';
    std::cout <<"co tat ca " << dem <<" thi sinh co tong diem >= 24 !";
    delete[] ds;
    return 0;

}