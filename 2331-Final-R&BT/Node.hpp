#ifndef NODE_H
#define NODE_H

typedef enum { RED, BLACK } Color;

typedef struct Node Node;

struct Node {
    int* data;  // Using void* for generic data type
    Color color;
    Node* left;
    Node* right;
    Node* parent;
};

// Function to create a new node
Node* create_node(int* data);

// Function to free a node (you may need to free data separately)
void free_node(Node* node);

#endif