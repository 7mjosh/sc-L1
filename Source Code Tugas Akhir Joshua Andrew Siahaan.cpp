#include <iostream>
#include <string>
using namespace std;

struct Node {
    string title;
    string artist;
    Node* prev;
    Node* next;
};

Node* head = NULL;
Node* tail = NULL;

Node* createNode(string title, string artist) {
    Node* newNode = new Node;
    newNode->title = title;
    newNode->artist = artist;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

void addSong(string title, string artist) {
    Node* newNode = createNode(title, artist);
    if (head == NULL) {
        head = tail = newNode;
    } else {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
    cout << "Lagu \"" << title << "\" ditambahkan ke playlist.\n";
}

void traverseForward() {
    cout << "\n=== Playlist (Forward) ===\n";
    Node* temp = head;
    if (!temp) {
        cout << "Playlist kosong.\n";
        return;
    }
    while (temp) {
        cout << temp->title << " - " << temp->artist << endl;
        temp = temp->next;
    }
}

void traverseBackward() {
    cout << "\n=== Playlist (Backward) ===\n";
    Node* temp = tail;
    if (!temp) {
        cout << "Playlist kosong.\n";
        return;
    }
    while (temp) {
        cout << temp->title << " - " << temp->artist << endl;
        temp = temp->prev;
    }
}

int main() {
    int choice;
    string title, artist;

    do {
        cout << "\n=== MENU APLIKASI MUSIK ===\n";
        cout << "1. Tambah Lagu ke Playlist\n";
        cout << "2. Lihat Playlist (Maju)\n";
        cout << "3. Lihat Playlist (Mundur)\n";
        cout << "4. Keluar\n";
        cout << "Pilihan: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cin.ignore();
                cout << "Judul Lagu: ";
                getline(cin, title);
                cout << "Nama Artis: ";
                getline(cin, artist);
                addSong(title, artist);
                break;
            case 2:
                traverseForward();
                break;
            case 3:
                traverseBackward();
                break;
            case 4:
                cout << "Program selesai.\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n";
        }
    } while (choice != 4);

    return 0;
}
