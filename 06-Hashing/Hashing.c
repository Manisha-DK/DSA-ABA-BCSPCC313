#include <stdio.h>
#define SIZE 10

int hashTable[SIZE];

void init() {
    for (int i = 0; i < SIZE; i++) hashTable[i] = -1;
}

int hashFunc(int key) {
    return key % SIZE;
}

void insert(int key) {
    int index = hashFunc(key);
    int start = index;
    while (hashTable[index] != -1) {
        index = (index + 1) % SIZE;
        if (index == start) {
            printf("Hash Table Full!\n");
            return;
        }
    }
    hashTable[index] = key;
    printf("%d inserted at %d\n", key, index);
}

void search(int key) {
    int index = hashFunc(key);
    int start = index;
    while (hashTable[index] != -1) {
        if (hashTable[index] == key) {
            printf("%d found at %d\n", key, index);
            return;
        }
        index = (index + 1) % SIZE;
        if (index == start) break;
    }
    printf("%d not found\n", key);
}

void display() {
    printf("Hash Table:\n");
    for (int i = 0; i < SIZE; i++)
        printf("%d : %d\n", i, hashTable[i]);
}

int main() {
    int choice, key;
    init();
    while (1) {
        printf("\n1.Insert 2.Search 3.Display 4.Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            printf("Enter key: ");
            scanf("%d", &key);
            insert(key);
        } else if (choice == 2) {
            printf("Enter key to search: ");
            scanf("%d", &key);
            search(key);
        } else if (choice == 3) {
            display();
        } else if (choice == 4) {
            break;
        } else {
            printf("Invalid choice\n");
        }
    }
    return 0;
}