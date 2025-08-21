#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
    int height;
};

int max(int a, int b) {
    return (a > b) ? a : b;
}

int getHeight(struct Node* node) {
    if (node == NULL) {
        return 0;
    }
    return node->height;
}

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->left = NULL;
    newNode->right = NULL;
    newNode->data = data;
    newNode->height = 1;
    return newNode;
}

int getBalanceFactor(struct Node* node) {
    if (node == NULL) {
        return 0;
    }
    return getHeight(node->left) - getHeight(node->right);
}

struct Node* leftRotate(struct Node* y) {
    struct Node* x = y->right;
    struct Node* t1 = x->left;
    x->left = y;
    y->right = t1;
    y->height = max(getHeight(y->right), getHeight(y->left)) + 1;
    x->height = max(getHeight(x->right), getHeight(x->left)) + 1;
    return x;
}

struct Node* rightRotate(struct Node* x) {
    struct Node* y = x->left;
    struct Node* t1 = y->right;
    y->right = x;
    x->left = t1;
    x->height = max(getHeight(x->right), getHeight(x->left)) + 1;
    y->height = max(getHeight(y->right), getHeight(y->left)) + 1;
    return y;
}

struct Node* findMin(struct Node* root) {
    struct Node* current = root;
    while (current->left != NULL) {
        current = current->left;
    }
    return current;
}

struct Node* insertData(struct Node* node, int data) {
    if (node == NULL) {
        return createNode(data);
    }
    if (data > node->data) {
        node->right = insertData(node->right, data);
    }
    if (data < node->data) {
        node->left = insertData(node->left, data);
    }
    node->height = 1 + max(getHeight(node->right), getHeight(node->left));
    int bf = getBalanceFactor(node);
    // Left Left Case
    if (bf > 1 && data < node->left->data) {
        return rightRotate(node);
    }
    // Right Right Case
    if (bf < -1 && data > node->right->data) {
        return leftRotate(node);
    }
    // Left Right Case
    if (bf > 1 && data > node->left->data) {
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }
    // Right Left Rotation
    if (bf < -1 && data < node->right->data) {
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }
    return node;
}

struct Node* deleteNode(struct Node* root, int data) {
    if (root == NULL) {
        return root;
    }
    if (data < root->data) {
        root->left = deleteNode(root->left, data);
    } else if (data > root->data) {
        root->right = deleteNode(root->right, data);
    } else {
        // Node with only one child or no child
        if (root->left == NULL) {
            struct Node* temp = root->right;
            free(root);
            return temp;
        } else if (root->right == NULL) {
            struct Node* temp = root->left;
            free(root);
            return temp;
        }

        // Node with two children: Get the inorder successor (smallest in the right subtree)
        struct Node* temp = findMin(root->right);

        // Copy the inorder successor's data to this node
        root->data = temp->data;

        // Delete the inorder successor
        root->right = deleteNode(root->right, temp->data);
    }

    // Update height of the current node
    root->height = 1 + max(getHeight(root->left), getHeight(root->right));

    // Calculate the balance factor
    int balance = getBalanceFactor(root);

    // Rebalance the tree
    // Left Left Case
    if (balance > 1 && getBalanceFactor(root->left) >= 0) {
        return rightRotate(root);
    }

    // Right Right Case
    if (balance < -1 && getBalanceFactor(root->right) <= 0) {
        return leftRotate(root);
    }

    // Left Right Case
    if (balance > 1 && getBalanceFactor(root->left) < 0) {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    // Right Left Case
    if (balance < -1 && getBalanceFactor(root->right) > 0) {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}


void preorder(struct Node* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

int main() {
    struct Node* root = NULL;

    int size;
    printf("\nEnter how many nodes you want to insert\n");
    scanf("%d", &size);
    for (int i = 0; i < size; i++) {
        int data;
        printf("Enter element\n");
        scanf("%d", &data);
        root = insertData(root, data);
    }

    printf("\nPreorder traversal of the AVL tree: \n");
    preorder(root);
    
    int dlt;
    printf("\nEnter which element you want to delete\n");
    scanf("%d", &dlt);
    root = deleteNode(root, dlt);
    
    printf("\nPreorder traversal of the AVL tree: \n");
    preorder(root);
    return 0;
}
