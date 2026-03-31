#include "RedBlackTree.hpp"
#include <iostream>

// Explicit template instantiation
template class RedBlackTree<int>;

int main() {
    RedBlackTree<int> rbTree;
    
    std::cout << "Red-Black Tree Implementation" << std::endl;
    std::cout << "=============================" << std::endl;
    
    // Insert elements
    int values[] = {7, 3, 18, 10, 22, 8, 11, 26, 2, 6, 13};
    int n = sizeof(values) / sizeof(values[0]);
    
    std::cout << "Inserting values: ";
    for (int i = 0; i < n; i++) {
        std::cout << values[i] << " ";
        rbTree.insert(values[i]);
    }
    std::cout << std::endl << std::endl;
    
    // Display tree structure
    std::cout << "Tree structure:" << std::endl;
    rbTree.prettyPrint();
    std::cout << std::endl;
    
    // Traversals
    std::cout << "In-order traversal: ";
    rbTree.inOrder();
    
    std::cout << "Pre-order traversal: ";
    rbTree.preOrder();
    
    std::cout << "Post-order traversal: ";
    rbTree.postOrder();
    std::cout << std::endl;
    
    // Search operations
    int searchValues[] = {10, 15, 26, 5};
    for (int val : searchValues) {
        std::cout << "Search " << val << ": " 
                  << (rbTree.search(val) ? "Found" : "Not found") << std::endl;
    }
    std::cout << std::endl;
    
    // Delete operations
    std::cout << "Deleting values 18, 11, 3:" << std::endl;
    rbTree.remove(18);
    rbTree.remove(11);
    rbTree.remove(3);
    
    std::cout << "Tree after deletion:" << std::endl;
    rbTree.prettyPrint();
    std::cout << std::endl;
    
    std::cout << "In-order traversal after deletion: ";
    rbTree.inOrder();
    
    return 0;
}