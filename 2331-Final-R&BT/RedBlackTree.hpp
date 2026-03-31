#ifndef REDBLACKTREE_H
#define REDBLACKTREE_H

#include "Node.h"
#include <iostream>

template<typename T>
class RedBlackTree {
private:
    Node<T>* root;
    Node<T>* nil; // Sentinel node

    // Core operations
    void leftRotate(Node<T>* x);
    void rightRotate(Node<T>* y);
    void insertFixup(Node<T>* z);
    void deleteFixup(Node<T>* x);
    void transplant(Node<T>* u, Node<T>* v);
    Node<T>* minimum(Node<T>* node);
    
    // Helper functions
    void destroyTree(Node<T>* node);
    Node<T>* searchHelper(Node<T>* node, T data) const;
    void inOrderHelper(Node<T>* node) const;
    void preOrderHelper(Node<T>* node) const;
    void postOrderHelper(Node<T>* node) const;
    void printHelper(Node<T>* root, std::string indent, bool last) const;

public:
    RedBlackTree();
    ~RedBlackTree();
    
    // Public interface
    void insert(T data);
    void remove(T data);
    bool search(T data) const;
    
    // Traversals
    void inOrder() const;
    void preOrder() const;
    void postOrder() const;
    void prettyPrint() const;
    
    // Utility functions
    bool isEmpty() const;
    int size() const;
    int height() const;
};

#endif