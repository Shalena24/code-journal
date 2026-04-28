#include <stdio.h>
#include <stdlib.h>

struct Node {
    int value;
    struct Node *next;
};

void showList(struct Node *node) {
    if (node == NULL) {
        printf("NULL");
        return;
    }

    printf("%d->", node->value);
    showList(node->next);
}

void delAllNode(struct Node *node) {
    if (node == NULL) {
        return;
    }

    delAllNode(node->next);
    free(node);
}

int main() {
    int num;
    struct Node *head = NULL, *node, *ptr;

    while (EOF != scanf("%d", &num)) {
        if (num == 0) {
            break;
        }

        node = malloc(sizeof(struct Node));
        node->value = num;
        node->next = NULL;

        ptr = head;
        if (head == NULL) {
            head = node;
        } else if (node->value < head->value) {
            node->next = head;
            head = node;
        } else {
            while (ptr->next != NULL && node->value > ptr->next->value) {
                ptr = ptr->next;
            }
            node->next = ptr->next;
            ptr->next = node;
        }
    }

    showList(head);
    delAllNode(head);

    return 0;
}