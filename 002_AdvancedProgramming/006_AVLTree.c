#include <stdio.h>
#include <stdlib.h>

typedef struct Node Node;

struct Node {
    int value;
    int height;
    Node *L, *R;
};

int height(Node *node) {
    return node ? node->height : 0;
}

int heightCompare(Node *L, Node *R) {
    return (height(L) >= height(R)) ? height(L) : height(R);
}

int balance(Node *node) {
    return node ? height(node->L) - height(node->R) : 0;
}

Node *leftRotate(Node *node) {
    Node *center = node->R;
    Node *temp = center->L;
    
    center->L = node;
    node->R = temp;
  
    node->height = heightCompare(node->L, node->R) + 1;
    center->height = heightCompare(center->L, center->R) + 1;
    
    return center;
}

Node *rightRotate(Node *node) {
    Node *center = node->L;
    Node *temp = center->R;

    center->R = node;
    node->L = temp;

    node->height = heightCompare(node->L, node->R) + 1;
    center->height = heightCompare(center->L, center->R) + 1;
    
    return center;
}

Node *makeBalanced(Node *node) {
    if (balance(node) > 1) {
        if (balance(node->L) < 0)
            node->L = leftRotate(node->L);
        return rightRotate(node);
    }

    if (balance(node) < -1) {
        if (balance(node->R) > 0)
            node->R = rightRotate(node->R);
        return leftRotate(node);
    }

    return node;
}

Node *newNode(int num) {
    Node *node = malloc(sizeof(Node));

    node->value = num;
    node->height = 1;
    node->L = NULL;
    node->R = NULL;

    return node;
}

Node *insertNode(Node *node, int num) {
    if (node == NULL) return newNode(num);

    if (num < node->value)
        node->L = insertNode(node->L, num);
    if (num > node->value)
        node->R = insertNode(node->R, num);
    
    node->height = heightCompare(node->L, node->R) + 1;
    return makeBalanced(node);
}

Node *delNode(Node *node, int num);

Node *freeNode(Node *node) {
    if (node->R) {
        Node *min = node->R;

        while (min->L)
            min = min->L;

        node->value = min->value;
        node->R = delNode(node->R, node->value);
    } else {
        Node *del = node;

        node = node->L;
        free(del);

        return node;
    }

    node->height = heightCompare(node->L, node->R) + 1;
    return makeBalanced(node);
}

Node *delNode(Node *node, int num) {
    if (node == NULL) return NULL;

    if (num == node->value)
        return freeNode(node);
    if (num < node->value)
        node->L = delNode(node->L, num);
    if (num > node->value)
        node->R = delNode(node->R, num);
    
    node->height = heightCompare(node->L, node->R) + 1;
    return makeBalanced(node);
}

void preorder(Node *node) {
    if(!node) return;
    printf("%d ", node->value);
    preorder(node->L);
    preorder(node->R);
}

void inorder(Node *node) {
    if(!node) return;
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
        if (num == 0)
            break;
        if (num > 0)
            root = insertNode(root, num);
        if (num < 0)
            root = delNode(root, -num);
    }
    
    showTree(root);
    return 0;
}