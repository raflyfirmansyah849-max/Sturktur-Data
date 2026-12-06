
#include <iostream>
#include "bstree.h"

using namespace std;

int main() {

    address root = Nil;

    // Memasukkan data sesuai gambar soal
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 7);
    insertNode(root, 2);
    insertNode(root, 5);
    insertNode(root, 1);
    insertNode(root, 3);

    // Menampilkan Pre-Order
    cout << "Pre-Order  : ";
    PreOrder(root);

    cout << endl;

    // Menampilkan Post-Order
    cout << "Post-Order : ";
    PostOrder(root);

    cout << endl;

    return 0;
}
