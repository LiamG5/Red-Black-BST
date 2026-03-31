#include "RedBlackTree.h"

template<typename T>
bool RedBlackTree<T>::search(T data) const {
    return searchHelper(root, data) != nil;
}

template<typename T>
Node<T>* RedBlackTree<T>::searchHelper(Node<T>* node, T data) const {
    if (node == nil || data == node->data) {
        return node;
    }
    
    if (data < node->data) {
        return searchHelper(node->left, data);
    } else {
        return searchHelper(node->right, data);
    }
}

template<typename T>
void RedBlackTree<T>::inOrder() const {
    inOrderHelper(root);
    std::cout << std::endl;
}

template<typename T>
void RedBlackTree<T>::inOrderHelper(Node<T>* node) const {
    if (node != nil) {
        inOrderHelper(node->left);
        std::cout << node->data << " ";
        inOrderHelper(node->right);
    }
}

template<typename T>
void RedBlackTree<T>::preOrder() const {
    preOrderHelper(root);
    std::cout << std::endl;
}

template<typename T>
void RedBlackTree<T>::preOrderHelper(Node<T>* node) const {
    if (node != nil) {
        std::cout << node->data << " ";
        preOrderHelper(node->left);
        preOrderHelper(node->right);
    }
}

template<typename T>
void RedBlackTree<T>::postOrder() const {
    postOrderHelper(root);
    std::cout << std::endl;
}

template<typename T>
void RedBlackTree<T>::postOrderHelper(Node<T>* node) const {
    if (node != nil) {
        postOrderHelper(node->left);
        postOrderHelper(node->right);
        std::cout << node->data << " ";
    }
}