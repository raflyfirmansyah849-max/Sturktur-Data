
#include <iostream>
#include <algorithm>
#include "bstree.h"

using namespace std;

// Fungsi alokasi node
address alokasi(infotype x) {
    address P = new Node;

    if (P != Nil) {
        P->info = x;
        P->left = Nil;
        P->right = Nil;
    }

    return P;
}

// Memasukkan node ke BST
void insertNode(address &root, infotype x) {
    if (root == Nil) {
        root = alokasi(x);
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info) {
        insertNode(root->right, x);
    }
}

// Mencari node
address findNode(infotype x, address root) {
    if (root == Nil) {
        return Nil;
    }

    if (x == root->info) {
        return root;
    } else if (x < root->info) {
        return findNode(x, root->left);
    } else {
        return findNode(x, root->right);
    }
}

// Menampilkan BST secara In-Order
void printInorder(address root) {
    if (root != Nil) {
        printInorder(root->left);
        cout << root->info << " - ";
        printInorder(root->right);
    }
}

void InOrder(address root) {
    printInorder(root);
}

// Menghitung jumlah seluruh node
int hitungJumlahNode(address root) {
    if (root == Nil) {
        return 0;
    }

    return 1 + hitungJumlahNode(root->left)
             + hitungJumlahNode(root->right);
}

// Menghitung total nilai info
int hitungTotalInfo(address root, int start) {
    if (root == Nil) {
        return start;
    }

    start += root->info;

    start = hitungTotalInfo(root->left, start);
    start = hitungTotalInfo(root->right, start);

    return start;
}

// Menghitung kedalaman maksimal BST
int hitungKedalaman(address root, int start) {
    if (root == Nil) {
        return start;
    }

    int kiri = hitungKedalaman(root->left, start + 1);
    int kanan = hitungKedalaman(root->right, start + 1);

    return max(kiri, kanan);
}

// =================================
// NOMOR 3: PRE-ORDER TRAVERSAL
// =================================

void PreOrder(address root) {
    if (root != Nil) {
        cout << root->info << " - ";

        PreOrder(root->left);

        PreOrder(root->right);
    }
}

// =================================
// NOMOR 3: POST-ORDER TRAVERSAL
// =================================

void PostOrder(address root) {
    if (root != Nil) {
        PostOrder(root->left);

        PostOrder(root->right);

        cout << root->info << " - ";
    }
}
