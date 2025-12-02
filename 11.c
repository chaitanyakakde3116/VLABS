#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Stack {
    struct Node* arr[MAX];
    int top;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}

void push(struct Stack* s, struct Node* node) {
    s->arr[++s->top] = node;
}

struct Node* pop(struct Stack* s) {
    return s->arr[s->top--];
}

int isEmpty(struct Stack* s) {
    return s->top == -1;
}

void inorderRec(struct Node* root) {
    if (root == NULL) return;
    inorderRec(root->left);
    printf("%d ", root->data);
    inorderRec(root->right);
}

void preorderRec(struct Node* root) {
    if (root == NULL) return;
    printf("%d ", root->data);
    preorderRec(root->left);
    preorderRec(root->right);
}

void postorderRec(struct Node* root) {
    if (root == NULL) return;
    postorderRec(root->left);
    postorderRec(root->right);
    printf("%d ", root->data);
}

void inorderNonRec(struct Node* root) {
    struct Stack s;
    s.top = -1;
    struct Node* curr = root;
    while (curr != NULL || !isEmpty(&s)) {
        while (curr != NULL) {
            push(&s, curr);
            curr = curr->left;
        }
        curr = pop(&s);
        printf("%d ", curr->data);
        curr = curr->right;
    }
}

void preorderNonRec(struct Node* root) {
    if (root == NULL) return;
    struct Stack s;
    s.top = -1;
    push(&s, root);
    while (!isEmpty(&s)) {
        struct Node* node = pop(&s);
        printf("%d ", node->data);
        if (node->right) push(&s, node->right);
        if (node->left) push(&s, node->left);
    }
}

void postorderNonRec(struct Node* root) {
    if (root == NULL) return;
    struct Stack s1, s2;
    s1.top = s2.top = -1;
    push(&s1, root);
    while (!isEmpty(&s1)) {
        struct Node* node = pop(&s1);
        push(&s2, node);
        if (node->left) push(&s1, node->left);
        if (node->right) push(&s1, node->right);
    }
    while (!isEmpty(&s2)) {
        struct Node* node = pop(&s2);
        printf("%d ", node->data);
    }
}

int main() {
    struct Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
    root->right->left = createNode(6);
    root->right->right = createNode(7);

    printf("Recursive Traversals:\n");
    printf("Inorder: "); inorderRec(root);
    printf("\nPreorder: "); preorderRec(root);
    printf("\nPostorder: "); postorderRec(root);

    printf("\n\nNon-Recursive Traversals:\n");
    printf("Inorder: "); inorderNonRec(root);
    printf("\nPreorder: "); preorderNonRec(root);
    printf("\nPostorder: "); postorderNonRec(root);

    return 0;
}
