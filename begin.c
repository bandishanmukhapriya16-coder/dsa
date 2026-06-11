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

void insertBeginning(int id) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->id = id;
    n->next = head;
    head = n;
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
    printf("\nEnter ID to insert at beginning: ");
    scanf("%d", &id);
    insertBeginning(id);
    printf("After:  "); display();
    return 0;
}
