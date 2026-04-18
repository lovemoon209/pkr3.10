#include "Tree.h"
#include <gtest/gtest.h>

// Тест додавання та пошуку
TEST(BinaryTreeTest, InsertAndSearch) {
  Node *root = nullptr;
  root = insertNode(root, 10);
  root = insertNode(root, 5);
  root = insertNode(root, 15);

  EXPECT_TRUE(searchNode(root, 10));
  EXPECT_TRUE(searchNode(root, 5));
  EXPECT_TRUE(searchNode(root, 15));
  EXPECT_FALSE(searchNode(root, 100)); // Цього числа немає

  deleteTree(root);
}

// Тест видалення конкретного вузла
TEST(BinaryTreeTest, DeleteSpecificNode) {
  Node *root = nullptr;
  root = insertNode(root, 50);
  root = insertNode(root, 30);
  root = insertNode(root, 70);

  root = deleteNode(root, 30);
  EXPECT_FALSE(searchNode(root, 30));
  EXPECT_TRUE(searchNode(root, 50));

  deleteTree(root);
}

// Тест Варіанту 13: Видалення всіх парних вузлів
TEST(BinaryTreeTest, RemoveEvenNodes) {
  Node *root = nullptr;
  // Створюємо дерево: 7, 10, 3, 4, 1, 8
  int values[] = {7, 10, 3, 4, 1, 8};
  for (int v : values)
    root = insertNode(root, v);

  root = removeEvenNodes(root);

  // Мають залишитися тільки непарні
  EXPECT_TRUE(searchNode(root, 7));
  EXPECT_TRUE(searchNode(root, 3));
  EXPECT_TRUE(searchNode(root, 1));

  // Парні мають зникнути
  EXPECT_FALSE(searchNode(root, 10));
  EXPECT_FALSE(searchNode(root, 4));
  EXPECT_FALSE(searchNode(root, 8));

  deleteTree(root);
}

int main(int argc, char **argv) {
  ::testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS();
}