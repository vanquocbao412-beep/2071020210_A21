
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <iomanip>
#include <cmath>

using namespace std;

// Thong ke va ghi ket qua
void thongKe(ostream &file, int hopLe, int loi,
             double tongGio, double tongLoi,
             double trungBinh,
             string mayMax, string mayMin,
             int baoTri, int taiCao,
             int itDung, int binhThuong,
             bool coDuLieu) {
    
    file << "\n===== THONG KE =====\n";
    file << "So dong hop le: " << hopLe << endl;
    file << "So dong loi: " << loi << endl;

    if (coDuLieu) {
        file << fixed << setprecision(2);
        file << "Tong gio su dung: " << tongGio << endl;
        file << "Trung binh gio: " << trungBinh << endl;
        file << "Tong so lan loi: " << tongLoi << endl;
        file << "May dung nhieu nhat: " << mayMax << endl;
        file << "May dung it nhat: " << mayMin << endl;
    } 
    else {
        file << "Khong co du lieu hop le\n";
    }

    file << "So may can bao tri: " << baoTri << endl;
    file << "So may tai cao: " << taiCao << endl;
    file << "So may it dung: " << itDung << endl;
    file << "So may binh thuong: " << binhThuong << endl;
}

int main() {
    string mssv;

    // 1. Nhap va kiem tra MSSV
    do {
        cout << "Nhap MSSV: ";
        cin >> mssv;

        bool hopLe = true;

        if (mssv.length() < 3) {
            hopLe = false;
        }

        for (int i = 0; i < mssv.length(); i++) {
            if (mssv[i] < '0' || mssv[i] > '9') {
                hopLe = false;
                break;
            }
        }

        if (!hopLe) {
            cout << "MSSV khong hop le. Nhap lai!\n";
        } else {
            break;
        }

    } while (true);

    // 2. Tinh S, H, K
    int S = stoi(mssv.substr(mssv.length() - 3));
    int H = 30 + S % 31;
    int K = 3 + S % 4;

    cout << "\nMSSV: " << mssv << endl;
    cout << "S = " << S << endl;
    cout << "H = " << H << endl;
    cout << "K = " << K << endl;

    // 3. Mo file
    ifstream fin("sudung.txt");

    if (!fin.is_open()) {
        cout << "Khong mo duoc file sudung.txt!\n";
        return 1;
    }

    ofstream fout("ketqua.txt");

    if (!fout.is_open()) {
        cout << "Khong tao duoc file ketqua.txt!\n";
        return 1;
    }

    // Ghi thong tin MSSV
    fout << "MSSV: " << mssv << endl;
    fout << "H: " << H << endl;
    fout << "K: " << K << endl;
    fout << "\n===== KET QUA =====\n";

    // 4. Khoi tao bien thong ke
    int demHopLe = 0, demLoi = 0;

    int baoTri = 0;
    int taiCao = 0;
    int itDung = 0;
    int binhThuong = 0;

    double tongGio = 0;
    double tongLoi = 0;

    double maxGio = 0;
    double minGio = 0;

    string mayMax, mayMin;

    string dong;

    // 5. Doc tung dong trong file
    while (getline(fin, dong)) {

        stringstream ss(dong);

        string maMay, gioText, loiText, thua;

        // Bo qua dong trong
        if (!(ss >> maMay)) {
            continue;
        }

        bool hopLe = true;

        double soGio = 0;
        int soLoi = 0;

        // Kiem tra du 3 truong va khong co truong thua
        if (!(ss >> gioText >> loiText) || (ss >> thua)) {
            hopLe = false;
        }

        // Chuyen doi va kiem tra kieu du lieu
        if (hopLe) {
            try {
                size_t viTri1, viTri2;

                soGio = stod(gioText, &viTri1);
                soLoi = stoi(loiText, &viTri2);

                if (viTri1 != gioText.length() ||
                    viTri2 != loiText.length()) {
                    hopLe = false;
                }

            } catch (...) {
                hopLe = false;
            }
        }

        // Kiem tra mien gia tri
        if (hopLe) {
            if (!isfinite(soGio) ||
                soGio < 0 || soGio > 84 ||
                soLoi < 0 || soLoi > 50) {
                hopLe = false;
            }
        }

        // Neu dong sai
        if (!hopLe) {
            fout << "LOI\n";
            demLoi++;
            continue;
        }

        // 6. Tinh ty le tai
        double tyLe = soGio / 84 * 100;

        // 7. Phan loai may
        string trangThai;

        if (soLoi >= K) {
            trangThai = "Can bao tri";
            baoTri++;
        }
        else if (soGio >= H) {
            trangThai = "Tai cao";
            taiCao++;
        }
        else if (soGio < 10) {
            trangThai = "It dung";
            itDung++;
        }
        else {
            trangThai = "Binh thuong";
            binhThuong++;
        }

        // 8. Ghi ket qua tung may
        fout << fixed << setprecision(1);
        fout << maMay << " "
             << soGio << " "
             << tyLe << "% "
             << trangThai << endl;

        // 9. Cap nhat thong ke
        demHopLe++;

        tongGio += soGio;
        tongLoi += soLoi;

        // Tim may dung nhieu nhat va it nhat
        if (demHopLe == 1) {
            maxGio = soGio;
            minGio = soGio;
            mayMax = maMay;
            mayMin = maMay;
        }
        else {
            if (soGio > maxGio) {
                maxGio = soGio;
                mayMax = maMay;
            }

            if (soGio < minGio) {
                minGio = soGio;
                mayMin = maMay;
            }
        }
    }

    // 10. Tinh trung binh
    double trungBinh = 0;
    bool coDuLieu = (demHopLe > 0);

    if (coDuLieu) {
        trungBinh = tongGio / demHopLe;
    }

    // 11. In thong ke ra man hinh va ghi vao file
    thongKe(cout, demHopLe, demLoi,
            tongGio, tongLoi, trungBinh,
            mayMax, mayMin,
            baoTri, taiCao, itDung,
            binhThuong, coDuLieu);

    thongKe(fout, demHopLe, demLoi,
            tongGio, tongLoi, trungBinh,
            mayMax, mayMin,
            baoTri, taiCao, itDung,
            binhThuong, coDuLieu);

    // 12. Dong file
    fin.close();
    fout.close();

    cout << "\nDa ghi ket qua vao ketqua.txt\n";

    return 0;
}
