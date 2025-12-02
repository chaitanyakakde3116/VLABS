#include <stdio.h>
#include <stdlib.h>

int rotationCount = 0;

struct Node {
    int key;
    struct Node *left, *right;
    int height;
};

// Get height
int height(struct Node *N) {
    if (N == NULL)
        return 0;
    return N->height;
}

// Max of two numbers
int max(int a, int b) {
    return (a > b) ? a : b;
}

// Create new node
struct Node* newNode(int key) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->key = key;
    node->left = node->right = NULL;
    node->height = 1;
    return node;
}

// Right rotation (LL)
struct Node* rightRotate(struct Node* y) {
    struct Node* x = y->left;
    struct Node* T2 = x->right;

    x->right = y;
    y->left = T2;

    y->height = max(height(y->left), height(y->right)) + 1;
    x->height = max(height(x->left), height(x->right)) + 1;

    rotationCount++;
    printf("Performed Right Rotation (LL Case)\n");
    return x;
}

// Left rotation (RR)
struct Node* leftRotate(struct Node* x) {
    struct Node* y = x->right;
    struct Node* T2 = y->left;

    y->left = x;
    x->right = T2;

    x->height = max(height(x->left), height(x->right)) + 1;
    y->height = max(height(y->left), height(y->right)) + 1;

    rotationCount++;
    printf("Performed Left Rotation (RR Case)\n");
    return y;
}

// Get balance factor
int getBalance(struct Node* N) {
    if (N == NULL)
        return 0;
    return height(N->left) - height(N->right);
}

// Insert node
struct Node* insert(struct Node* node, int key) {
    if (node == NULL)
        return newNode(key);

    if (key < node->key)
        node->left = insert(node->left, key);
    else if (key > node->key)
        node->right = insert(node->right, key);
    else
        return node;

    node->height = 1 + max(height(node->left), height(node->right));

    int balance = getBalance(node);

    // LL
    if (balance > 1 && key < node->left->key) {
        printf("Tree unbalanced after inserting %d -> LL Rotation needed\n", key);
        return rightRotate(node);
    }
    // RR
    if (balance < -1 && key > node->right->key) {
        printf("Tree unbalanced after inserting %d -> RR Rotation needed\n", key);
        return leftRotate(node);
    }
    // LR
    if (balance > 1 && key > node->left->key) {
        printf("Tree unbalanced after inserting %d -> LR Rotation needed\n", key);
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }
    // RL
    if (balance < -1 && key < node->right->key) {
        printf("Tree unbalanced after inserting %d -> RL Rotation needed\n", key);
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }

    printf("After inserting %d, Tree is AVL Balanced.\n", key);
    return node;
}

// Preorder traversal
void preOrder(struct Node* root) {
    if (root != NULL) {
        printf("%d ", root->key);
        preOrder(root->left);
        preOrder(root->right);
    }
}

int main() {
    struct Node* root = NULL;
    int n, key;

    printf("Enter number of nodes to insert: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &key);
        root = insert(root, key);
    }

    printf("\nPreorder traversal of final AVL Tree:\n");
    preOrder(root);

    printf("\n\nTotal number of rotations performed: %d\n", rotationCount);
    return 0;
}
