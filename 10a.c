#include <stdio.h>
#define MAX 20

int tree[MAX];

void insertArrayTree(int data, int index) {
    if (index >= MAX) return;
    tree[index] = data;
}

void inorderArray(int index) {
    if (index >= MAX || tree[index] == 0)
        return;
    inorderArray(2 * index);
    printf("%d ", tree[index]);
    inorderArray(2 * index + 1);
}

int main() {
    for (int i = 0; i < MAX; i++)
        tree[i] = 0;

    insertArrayTree(1, 1);
    insertArrayTree(2, 2);
    insertArrayTree(3, 3);
    insertArrayTree(4, 4);
    insertArrayTree(5, 5);

    printf("Inorder Traversal of Binary Tree (Array Representation): ");
    inorderArray(1);
    return 0;
}
