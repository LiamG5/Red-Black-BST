#include "RedBlackTree.h"

template<typename T>
RedBlackTree<T>::RedBlackTree() {
    nil = new Node<T>(T());
    nil->color = BLACK;
    nil->left = nil->right = nil->parent = nullptr;
    root = nil;
}

template<typename T>
RedBlackTree<T>::~RedBlackTree() {
    destroyTree(root);
    delete nil;
}

template<typename T>
void RedBlackTree<T>::destroyTree(Node<T>* node) {
    if (node != nil) {
        destroyTree(node->left);
        destroyTree(node->right);
        delete node;
    }
}

template<typename T>
bool RedBlackTree<T>::isEmpty() const {
    return root == nil;
}

template<typename T>
void RedBlackTree<T>::prettyPrint() const {
    if (root != nil) {
        printHelper(root, "", true);
    }
}

template<typename T>
void RedBlackTree<T>::printHelper(Node<T>* node, std::string indent, bool last) const {
    if (node != nil) {
        std::cout << indent;
        if (last) {
            std::cout << "R----";
            indent += "     ";
        } else {
            std::cout << "L----";
            indent += "|    ";
        }
        
        std::string color = node->color == RED ? "RED" : "BLACK";
        std::cout << node->data << "(" << color << ")" << std::endl;
        
        printHelper(node->left, indent, false);
        printHelper(node->right, indent, true);
    }
}