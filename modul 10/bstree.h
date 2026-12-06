
#ifndef BSTREE_H
#define BSTREE_H

#include <cstddef>

#define Nil NULL

typedef int infotype;
typedef struct Node *address;

struct Node {
    infotype info;
    address left;
    address right;
};

// Fungsi alokasi
address alokasi(infotype x);

// Memasukkan node
void insertNode(address &root, infotype x);

// Mencari node
address findNode(infotype x, address root);

// Traversal In-Order
void printInorder(address root);
void InOrder(address root);

// Fungsi Nomor 2
int hitungJumlahNode(address root);
int hitungTotalInfo(address root, int start);
int hitungKedalaman(address root, int start);

// Fungsi Nomor 3
void PreOrder(address root);
void PostOrder(address root);

#endif
