#include "Tree.h"
#include <fstream>
#include <iomanip>
#include <iostream>

Node *insertNode(Node *root, int value) {
  if (root == nullptr)
    return new Node(value);
  if (value < root->data)
    root->left = insertNode(root->left, value);
  else if (value > root->data)
    root->right = insertNode(root->right, value);
  return root;
}

bool searchNode(Node *root, int value) {
  if (root == nullptr)
    return false;
  if (root->data == value)
    return true;
  if (value < root->data)
    return searchNode(root->left, value);
  return searchNode(root->right, value);
}

Node *findMin(Node *root) {
  while (root && root->left != nullptr)
    root = root->left;
  return root;
}

Node *deleteNode(Node *root, int value) {
  if (root == nullptr)
    return nullptr;

  if (value < root->data)
    root->left = deleteNode(root->left, value);
  else if (value > root->data)
    root->right = deleteNode(root->right, value);
  else {
    if (root->left == nullptr) {
      Node *temp = root->right;
      delete root;
      return temp;
    } else if (root->right == nullptr) {
      Node *temp = root->left;
      delete root;
      return temp;
    }
    Node *temp = findMin(root->right);
    root->data = temp->data;
    root->right = deleteNode(root->right, temp->data);
  }
  return root;
}

Node *removeEvenNodes(Node *root) {
  if (root == nullptr)
    return nullptr;

  root->left = removeEvenNodes(root->left);
  root->right = removeEvenNodes(root->right);

  // Якщо значення парне — видаляємо цей вузол
  if (root->data % 2 == 0) {
    return deleteNode(root, root->data);
  }
  return root;
}

void printTree(Node *root, int indent) {
  if (root != nullptr) {
    if (root->right)
      printTree(root->right, indent + 4);
    if (indent)
      std::cout << std::setw(indent) << ' ';
    std::cout << root->data << "\n";
    if (root->left)
      printTree(root->left, indent + 4);
  }
}

Node *loadTreeFromFile(const std::string &filename, Node *root) {
  std::ifstream file(filename);
  int val;
  if (file.is_open()) {
    while (file >> val) {
      root = insertNode(root, val);
    }
    file.close();
  } else {
    std::cerr << "Помилка: не вдалося відкрити файл " << filename << std::endl;
  }
  return root;
}

void deleteTree(Node *root) {
  if (root == nullptr)
    return;
  deleteTree(root->left);
  deleteTree(root->right);
  delete root;
}