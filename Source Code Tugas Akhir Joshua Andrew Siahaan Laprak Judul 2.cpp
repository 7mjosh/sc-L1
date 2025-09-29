#include <iostream>
using namespace std;

struct Atlet {
    string nama;
    int skor;
};

void tukar(Atlet &a, Atlet &b) {
    Atlet temp = a;
    a = b;
    b = temp;
}

void selectionSort(Atlet arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int pos = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j].skor > arr[pos].skor) { 
                pos = j;
            }
        }
        if (pos != i) {
            tukar(arr[i], arr[pos]);
        }
    }
}

int main() {
    int n;

    cout << "Masukkan jumlah atlet: ";
    cin >> n;

    Atlet atlet[100];  // maksimal 100 atlet
    for (int i = 0; i < n; i++) {
        cout << "Nama Atlet " << i + 1 << ": ";
        cin >> atlet[i].nama;
        cout << "Skor Atlet " << i + 1 << ": ";
        cin >> atlet[i].skor;
    }

    selectionSort(atlet, n);

    cout << "\n=== HASIL RANKING ATLET ===\n";
    for (int i = 0; i < n; i++) {
        cout << "Ranking " << i + 1 << " : " << atlet[i].nama 
             << " (Skor: " << atlet[i].skor << ")\n";
    }

    return 0;
}
