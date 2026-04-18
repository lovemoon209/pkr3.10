#include "Tree.h"
#include <iostream>

int main() {
  Node *root = nullptr;
  int choice, val;
  const std::string fileName = "input.txt";

  do {
    std::cout << "\n МЕНЮ \n";
    std::cout << "1. Прочитати дерево з файлу (" << fileName << ")\n";
    std::cout << "2. Додати елемент вручну\n";
    std::cout << "3. Пошук елемента\n";
    std::cout << "4. Видалити вузол за значенням\n";
    std::cout << "5. ВИДАЛИТИ ВСІ ПАРНІ ЧИСЛА\n";
    std::cout << "6. Надрукувати структуру дерева\n";
    std::cout << "0. Вихід\n";
    std::cout << "Ваш вибір: ";

    if (!(std::cin >> choice)) {
      std::cin.clear();
      std::cin.ignore(1000, '\n');
      continue;
    }

    switch (choice) {
    case 1:
      root = loadTreeFromFile(fileName, root);
      break;
    case 2:
      std::cout << "Введіть число: ";
      std::cin >> val;
      root = insertNode(root, val);
      break;
    case 3:
      std::cout << "Введіть число для пошуку: ";
      std::cin >> val;
      std::cout << (searchNode(root, val) ? "Знайдено!" : "Не знайдено.")
                << "\n";
      break;
    case 4:
      std::cout << "Яке число видалити? ";
      std::cin >> val;
      root = deleteNode(root, val);
      break;
    case 5:
      root = removeEvenNodes(root);
      std::cout << "Парні вузли видалено.\n";
      break;
    case 6:
      std::cout << "\n--- Дерево ---\n";
      printTree(root);
      break;
    case 0:
      deleteTree(root);
      break;
    }
  } while (choice != 0);

  return 0;
}