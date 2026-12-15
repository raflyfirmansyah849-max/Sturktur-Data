
#include <iostream>
using namespace std;

// Struktur Node
struct Node {
    int data;
    Node* next;
};

// Menambahkan data ke akhir linked list
void insertLast(Node* &head, int nilai) {
    Node* baru = new Node;
    baru->data = nilai;
    baru->next = NULL;

    if (head == NULL) {
        head = baru;
    } else {
        Node* bantu = head;

        while (bantu->next != NULL) {
            bantu = bantu->next;
        }

        bantu->next = baru;
    }
}

// Menghitung jumlah seluruh elemen
int hitungSum(Node* head) {
    int total = 0;
    Node* bantu = head;

    while (bantu != NULL) {
        total += bantu->data;
        bantu = bantu->next;
    }

    return total;
}

int main() {
    Node* head = NULL;
    int N, nilai;

    cout << "Masukkan jumlah elemen: ";
    cin >> N;

    cout << "Masukkan elemen: ";

    for (int i = 0; i < N; i++) {
        cin >> nilai;
        insertLast(head, nilai);
    }

    cout << "Jumlah total elemen: "
         << hitungSum(head) << endl;

    return 0;
}
