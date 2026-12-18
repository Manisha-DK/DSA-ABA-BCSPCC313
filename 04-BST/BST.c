#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* createNode(int x) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = x;
    n->left = n->right = NULL;
    return n;
}

struct Node* insert(struct Node* root, int x) {
    if (root == NULL) return createNode(x);
    if (x < root->data) root->left = insert(root->left, x);
    else if (x > root->data) root->right = insert(root->right, x);
    else printf("Duplicate key!\n");
    return root;
}

struct Node* findMin(struct Node* root) {
    while (root->left != NULL) root = root->left;
    return root;
}

struct Node* deleteNode(struct Node* root, int x) {
    if (root == NULL) {
        printf("Key not found\n");
        return root;
    }
    if (x < root->data) root->left = deleteNode(root->left, x);
    else if (x > root->data) root->right = deleteNode(root->right, x);
    else {
        if (root->left == NULL) {
            struct Node* temp = root->right;
            free(root);
            return temp;
        } else if (root->right == NULL) {
            struct Node* temp = root->left;
            free(root);
            return temp;
        }
        struct Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}

int search(struct Node* root, int x) {
    if (root == NULL) return 0;
    if (x == root->data) return 1;
    if (x < root->data) return search(root->left, x);
    return search(root->right, x);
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
        printf("\n1.Insert 2.Delete 3.Search 4.Inorder 5.Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            printf("Enter value: ");
            scanf("%d", &val);
            root = insert(root, val);
        } else if (choice == 2) {
            printf("Enter value to delete: ");
            scanf("%d", &val);
            root = deleteNode(root, val);
        } else if (choice == 3) {
            printf("Enter value to search: ");
            scanf("%d", &val);
            if (search(root, val)) printf("Found\n");
            else printf("Not found\n");
        } else if (choice == 4) {
            printf("Inorder: ");
            inorder(root);
            printf("\n");
        } else if (choice == 5) {
            break;
        } else {
            printf("Invalid choice\n");
        }
    }
    return 0;
}