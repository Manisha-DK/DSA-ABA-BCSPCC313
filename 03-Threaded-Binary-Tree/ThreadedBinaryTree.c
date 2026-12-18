#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
    int lthread, rthread;
};

struct Node* createNode(int x) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = x;
    n->left = n->right = NULL;
    n->lthread = n->rthread = 1;
    return n;
}

struct Node* insert(struct Node* root, int x) {
    struct Node* ptr = root;
    struct Node* parent = NULL;
    while (ptr != NULL) {
        if (x == ptr->data) {
            printf("Duplicate key!\n");
            return root;
        }
        parent = ptr;
        if (x < ptr->data) {
            if (ptr->lthread == 0) ptr = ptr->left;
            else break;
        } else {
            if (ptr->rthread == 0) ptr = ptr->right;
            else break;
        }
    }
    struct Node* n = createNode(x);
    if (parent == NULL) {
        return n;
    } else if (x < parent->data) {
        n->left = parent->left;
        n->right = parent;
        parent->lthread = 0;
        parent->left = n;
    } else {
        n->right = parent->right;
        n->left = parent;
        parent->rthread = 0;
        parent->right = n;
    }
    return root;
}

struct Node* inorderSuccessor(struct Node* ptr) {
    if (ptr->rthread == 1) return ptr->right;
    ptr = ptr->right;
    while (ptr->lthread == 0) ptr = ptr->left;
    return ptr;
}

void inorder(struct Node* root) {
    if (root == NULL) {
        printf("Tree is empty\n");
        return;
    }
    struct Node* ptr = root;
    while (ptr->lthread == 0) ptr = ptr->left;
    while (ptr != NULL) {
        printf("%d ", ptr->data);
        ptr = inorderSuccessor(ptr);
    }
    printf("\n");
}

int main() {
    struct Node* root = NULL;
    int choice, val;
    while (1) {
        printf("\n1.Insert 2.Inorder 3.Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            printf("Enter value: ");
            scanf("%d", &val);
            root = insert(root, val);
        } else if (choice == 2) {
            printf("Inorder: ");
            inorder(root);
        } else if (choice == 3) {
            break;
        } else {
            printf("Invalid choice\n");
        }
    }
    return 0;
}