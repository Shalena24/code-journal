#include <stdio.h>
#include <stdlib.h>

typedef struct Node Node;
struct Node {
    int value;
    Node *L, *R;
};

Node *newNode(int num) {
    Node *node = malloc(sizeof(Node));
    node->value = num;
    node->L = NULL;
    node->R = NULL;
    return node;
}

Node *insertNode(Node *node, int num) {
    if (node == NULL) return newNode(num);
    if (num < node->value) node->L = insertNode(node->L, num);
    if (num > node->value) node->R = insertNode(node->R, num);
    return node;
}

void preorder(Node *node) {
    if (!node) return;
    printf("%d ", node->value);
    preorder(node->L);
    preorder(node->R);
}

void inorder(Node *node) {
    if (!node) return;
    inorder(node->L);
    printf("%d ", node->value);
    inorder(node->R);
}

void postorder(Node *node) {
    if(!node) return;
    postorder(node->L);
    postorder(node->R);
    printf("%d ", node->value);
}

void showTree(Node *node) {
    printf("前序：");
    preorder(node);
    
    printf("\n中序：");
    inorder(node);
    
    printf("\n後序：");
    postorder(node);
}

int main() {
    int num;
    Node *root = NULL;
  
    while (EOF != scanf("%d", &num)) {
        if (num == 0) break;
        root = insertNode(root, num);
    }
  
    showTree(root);
  
    return 0;
}