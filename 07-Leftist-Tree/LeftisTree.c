#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    int npl;
    struct Node *left, *right;
};

struct Node* createNode(int x) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = x;
    n->npl = 0;
    n->left = n->right = NULL;
    return n;
}

struct Node* merge(struct Node* h1, struct Node* h2) {
    if (h1 == NULL) return h2;
    if (h2 == NULL) return h1;
    if (h1->data > h2->data) {
        struct Node* temp = h1;
        h1 = h2;
        h2 = temp;
    }
    h1->right = merge(h1->right, h2);
    int leftNpl = (h1->left == NULL) ? -1 : h1->left->npl;
    int rightNpl = (h1->right == NULL) ? -1 : h1->right->npl;
    if (leftNpl < rightNpl) {
        struct Node* temp = h1->left;
        h1->left = h1->right;
        h1->right = temp;
    }
    h1->npl = ((h1->right == NULL) ? -1 : h1->right->npl) + 1;
    return h1;
}

struct Node* insert(struct Node* root, int x) {
    return merge(root, createNode(x));
}

struct Node* deleteMin(struct Node* root) {
    if (root == NULL) {
        printf("Tree is empty\n");
        return NULL;
    }
    printf("Deleted min: %d\n", root->data);
    struct Node* newRoot = merge(root->left, root->right);
    free(root);
    return newRoot;
}

void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main() {
    struct Node* root = NULL;
    int choice, val;
    while (1) {
        printf("\n1.Insert 2.DeleteMin 3.Inorder 4.Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            printf("Enter value: ");
            scanf("%d", &val);
            root = insert(root, val);
        } else if (choice == 2) {
            root = deleteMin(root);
        } else if (choice == 3) {
            printf("Inorder: ");
            inorder(root);
            printf("\n");
        } else if (choice == 4) {
            break;
        } else {
            printf("Invalid choice\n");
        }
    }
    return 0;
}