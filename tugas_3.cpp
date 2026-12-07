
#include <iostream>
using namespace std;

int main() {
    int soto, rawon, pecel, teh, kopi;
    int total, diskon, totalBayar;
    int uang, kembalian;
    char ulang;

    int hargaSoto = 30000;
    int hargaRawon = 20000;
    int hargaPecel = 10000;
    int hargaTeh = 6000;
    int hargaKopi = 5000;

    do {
        cout << "\n========================================" << endl;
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

        cout << "\nDETAIL PESANAN" << endl;
        cout << "Soto Ayam  : " << soto << " porsi" << endl;
        cout << "Rawon      : " << rawon << " porsi" << endl;
        cout << "Pecel      : " << pecel << " porsi" << endl;
        cout << "Es Teh     : " << teh << " gelas" << endl;
        cout << "Kopi       : " << kopi << " gelas" << endl;

        cout << "\nPERINCIAN HARGA" << endl;
        cout << "Harga Soto  : Rp" << hargaSoto * soto << endl;
        cout << "Harga Rawon : Rp" << hargaRawon * rawon << endl;
        cout << "Harga Pecel : Rp" << hargaPecel * pecel << endl;
        cout << "Harga Teh   : Rp" << hargaTeh * teh << endl;
        cout << "Harga Kopi  : Rp" << hargaKopi * kopi << endl;

        cout << "----------------------------------------" << endl;
        cout << "Total Belanja : Rp" << total << endl;
        cout << "Diskon (1%)   : Rp" << diskon << endl;
        cout << "Total Bayar   : Rp" << totalBayar << endl;

        // PEMBAYARAN
        do {
            cout << "\nUang Pembayaran : Rp";
            cin >> uang;

            if (uang < totalBayar) {
                cout << "Pembayaran belum mencukupi!" << endl;
                cout << "Kekurangan : Rp" << totalBayar - uang << endl;
            }

        } while (uang < totalBayar);

        kembalian = uang - totalBayar;

        cout << "\nKembalian : Rp" << kembalian << endl;
        cout << "Status    : Pembayaran Berhasil" << endl;

        cout << "\n========================================" << endl;
        cout << "       TERIMA KASIH SUDAH MEMESAN       " << endl;
        cout << "========================================" << endl;

        cout << "\nApakah ingin memesan lagi? (Y/T): ";
        cin >> ulang;

    } while (ulang == 'Y' || ulang == 'y');

    // HALAMAN PENUTUP
    cout << "\n========================================" << endl;
    cout << "       WARUNG MAKAN SEJAHTERA           " << endl;
    cout << "========================================" << endl;
    cout << "       TERIMA KASIH TELAH BERKUNJUNG    " << endl;
    cout << "       SEMOGA ANDA PUAS DENGAN KAMI     " << endl;
    cout << "========================================" << endl;

    cout << "\nTekan ENTER untuk keluar...";
    cin.ignore();
    cin.get();

    return 0;
}
