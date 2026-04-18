#ifndef TREE_H
#define TREE_H

#include <string>

struct Node {
  int data;
  Node *left;
  Node *right;

  Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

Node *insertNode(Node *root, int value);
Node *findMin(Node *root);
Node *deleteNode(Node *root, int value);
Node *removeEvenNodes(Node *root);
bool searchNode(Node *root, int value);
void printTree(Node *root, int indent = 0);
void deleteTree(Node *root);
Node *loadTreeFromFile(const std::string &filename, Node *root);

#endif