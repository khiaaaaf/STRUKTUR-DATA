#ifndef BSTREE_H
#define BSTREE_H

typedef int infotype;
typedef struct Node *address;

typedef struct Node {
    infotype info;
    address left;
    address right;
} Node;

#define Nil NULL

address alokasi(infotype x);
void dealokasi(address P);

void insertNode(address &root, infotype x);

void printInorder(address root);
void printPreorder(address root);
void printPostorder(address root);

#endif