#include <iostream>
using namespace std;

int main() {
    int soto, rawon, pecel, teh, kopi;
    int total, diskon, totalBayar;
    int uang, kembalian;

    int hargaSoto = 30000;
    int hargaRawon = 20000;
    int hargaPecel = 10000;
    int hargaTeh = 6000;
    int hargaKopi = 5000;

    cout << "========================================" << endl;
    cout << "          WARUNG MAKAN SEJAHTERA        " << endl;
    cout << "========================================" << endl;

    cout << "\nMasukkan jumlah pesanan:" << endl;

    cout << "Soto       : ";
    cin >> soto;

    cout << "Rawon      : ";
    cin >> rawon;

    cout << "Pecel      : ";
    cin >> pecel;

    cout << "Es Teh     : ";
    cin >> teh;

    cout << "Kopi       : ";
    cin >> kopi;

    total = (soto * hargaSoto) +
            (rawon * hargaRawon) +
            (pecel * hargaPecel) +
            (teh * hargaTeh) +
            (kopi * hargaKopi);

    diskon = total * 1 / 100;
    totalBayar = total - diskon;

    cout << "\n========================================" << endl;
    cout << "             STRUK PEMBELIAN            " << endl;
    cout << "========================================" << endl;

    cout << "\n          DETAIL JUMLAH PESANAN         " << endl;
    cout << "----------------------------------------" << endl;

    cout << "Soto Ayam  : " << soto << " porsi" << endl;
    cout << "Rawon      : " << rawon << " porsi" << endl;
    cout << "Pecel      : " << pecel << " porsi" << endl;
    cout << "Es Teh     : " << teh << " gelas" << endl;
    cout << "Kopi       : " << kopi << " gelas" << endl;

    cout << "\n          PERINCIAN HARGA               " << endl;
    cout << "----------------------------------------" << endl;

    cout << "Harga Soto  : Rp" << hargaSoto * soto << endl;
    cout << "Harga Rawon : Rp" << hargaRawon * rawon << endl;
    cout << "Harga Pecel : Rp" << hargaPecel * pecel << endl;
    cout << "Harga Teh   : Rp" << hargaTeh * teh << endl;
    cout << "Harga Kopi  : Rp" << hargaKopi * kopi << endl;

    cout << "----------------------------------------" << endl;
    cout << "Total Belanja : Rp" << total << endl;
    cout << "Diskon (1%)   : Rp" << diskon << endl;
    cout << "Total Bayar   : Rp" << totalBayar << endl;

    cout << "========================================" << endl;

    cout << "\nUang Pembayaran : Rp";
    cin >> uang;

    if (uang >= totalBayar) {
        kembalian = uang - totalBayar;

        cout << "Kembalian       : Rp" << kembalian << endl;
        cout << "Status          : Pembayaran Berhasil" << endl;

        cout << "========================================" << endl;
        cout << "       TERIMA KASIH SUDAH MEMESAN       " << endl;
        cout << "========================================" << endl;
    }
    else {
        cout << "Pembayaran belum mencukupi!" << endl;
        cout << "Kekurangan : Rp" << totalBayar - uang << endl;
    }

    return 0;
}
