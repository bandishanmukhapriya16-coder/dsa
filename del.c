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

void delete(int key) {
    if (head == NULL) { printf("List is empty!\n"); return; }

    // If head node is to be deleted
    if (head->id == key) {
        struct Node* temp = head;
        head = head->next;
        free(temp);
        printf("ID %d deleted.\n", key);
        return;
    }

    // Search for the node before the one to delete
    struct Node* t = head;
    while (t->next != NULL && t->next->id != key)
        t = t->next;

    if (t->next == NULL) { printf("ID %d not found!\n", key); return; }

    struct Node* temp = t->next;
    t->next = temp->next;
    free(temp);
    printf("ID %d deleted.\n", key);
}

int main() {
    int n, id;
    printf("How many students? ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter ID %d: ", i + 1);
        scanf("%d", &id);
        insert(id);
    }
    printf("\nBefore: "); display();
    printf("\nEnter ID to delete: ");
    scanf("%d", &id);
    delete(id);
    printf("After:  "); display();
    return 0;
}
