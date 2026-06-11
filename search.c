#include <stdio.h>
#include <stdlib.h>

struct Node {
    int id;
    struct Node* next;
};

struct Node* head = NULL;

void insert(int id) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->id = id; n->next = NULL;
    if (head == NULL) { head = n; return; }
    struct Node* t = head;
    while (t->next != NULL) t = t->next;
    t->next = n;
}

void display() {
    struct Node* t = head;
    printf("HEAD -> ");
    while (t != NULL) { printf("%d -> ", t->id); t = t->next; }
    printf("NULL\n");
}

void searchAndInsertAfter(int key, int newID) {
    struct Node* t = head;

    // Search for the key
    while (t != NULL && t->id != key)
        t = t->next;

    // Not found
    if (t == NULL) {
        printf("ID %d not found!\n", key);
        return;
    }

    // Found but it is the last node
    if (t->next == NULL) {
        printf("ID %d is the last node! Cannot insert after it as per the rule.\n", key);
        return;
    }

    // Insert new node after found node
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->id = newID;
    n->next = t->next;
    t->next = n;
    printf("ID %d inserted after %d.\n", newID, key);
}

int main() {
    int n, id, key, newID;
    printf("How many students? ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter ID %d: ", i + 1);
        scanf("%d", &id);
        insert(id);
    }
    printf("\nBefore: "); display();
    printf("\nEnter ID to search: ");
    scanf("%d", &key);
    printf("Enter new ID to insert after %d: ", key);
    scanf("%d", &newID);
    searchAndInsertAfter(key, newID);
    printf("After:  "); display();
    return 0;
}
