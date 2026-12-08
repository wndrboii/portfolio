
#include <iostream>
#include <string>
#include <locale>

using namespace std;

class BTree {
public:
    BTree(): root(nullptr) {}
    void add(string& data) {
        makeNode(&root, data);
    }
    void del(string& data) {
        deleteNode(&root, data);
    }

    void print() {
        printNode(root);
        cout << endl;
    }

private:
    struct Node {
        Node(): left(nullptr), right(nullptr) {}
        string data;
        Node *left, *right;
    };

    void deleteNode(Node** node, string& data) {
        if (*node) {
            if ((*node)->data.compare(data) == 0) {
                Node *n = *node;
                if (!n->left && !n->right)
                    *node = nullptr;
                else if (!n->left)
                    *node = n->right;
                else if (!n->right)
                    *node = n->left;
                else {
                    *node = n->right;
                    Node** ptr = node;
                    while (*ptr) ptr = &((*ptr)->left);
                    (*ptr) = n->left;
                }
                delete(n);
                deleteNode(node, data);
            } else {
                deleteNode(&((*node)->left), data);
                deleteNode(&((*node)->right), data);
            }
        }
    }

    void makeNode(Node** node, string& data) {
        if (!(*node)) {
            Node* newNode = new Node;
            newNode->data = data;
            *node = newNode;
        } else {
            if ((*node)->data.compare(data) < 0)
                makeNode(&((*node)->left), data);
            else if ((*node)->data.compare(data) > 0)
                makeNode(&((*node)->right), data);
        }
    }
    void inorder(Node* node)
    {
        if(node == NULL)
            return;
        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }

    void printNode(Node* node) {
        if (node) {
            printNode(node->right);
            cout << node->data << " ";
            printNode(node->left);
        }
    }

    Node *root;
};

int main() {
    BTree tree;
    string str;
    int choice;
    setlocale(LC_ALL, "");
    while (true) {
        cout << "Выберите действие:" << endl;
        cout << "1. Сохранить слово" << endl;
        cout << "2. Удалить слово" << endl;
        cout << "3. Показать все слова" << endl;
        cout << "4. Выход" << endl;
        cin >> choice;
        if (choice == 1) {
            cout << "Введите слово: ";
            cin >> str;
            tree.add(str);
        } else if (choice == 2) {
            cout << "Введите слово: ";
            cin >> str;
            tree.del(str);
        } else if (choice == 3) {
            tree.print();
        } else {
            break;
        }
    }
    return 0;
}
