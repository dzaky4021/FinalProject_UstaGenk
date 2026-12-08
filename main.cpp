#include <iostream>
#include "marketplace.h"
using namespace std;
 
void dataAwal() {
    tambahToko("T01", "TokoMaju", "Bandung", 4.8f);
    tambahToko("T02", "GadgetKu", "Jakarta", 4.5f);
    tambahProduk("T01", "P01", "Mouse", "Aksesoris", 75000, 10);
    tambahProduk("T01", "P02", "Keyboard", "Aksesoris", 250000, 0);
    tambahProduk("T02", "P03", "Headset", "Audio", 150000, 5);
    tambahProduk("T02", "P04", "Speaker", "Audio", 300000, 3);
}
 
int main() {
    dataAwal();
    int pilih;
    do {
        cout << "\n=== MARKETPLACE ===\n"
             << "1. Kelola data toko & produk\n2. Tampil semua toko & produk\n"
             << "3. Cari produk rentang harga\n4. Termurah & termahal\n"
             << "5. Toko nilai stok tertinggi\n6. Hapus produk stok 0\n0. Keluar\nPilih: ";
        cin >> pilih;
 
        string id; int lo, hi;
        switch (pilih) {
            case 1: menuKelolaData(); break;
            case 2: tampilSemuaToko(); break;
            case 3:
                cout << "Harga min max: "; cin >> lo >> hi;
                cariRentang(root, lo, hi); break;
            case 4: tampilTermurah(); tampilTermahal(); break;
            case 5: tokoNilaiStokTertinggi(); break;
            case 6:
                cout << "ID toko: "; cin >> id;
                hapusStokNol(id); break;
        }
    } while (pilih != 0);
    return 0;
}