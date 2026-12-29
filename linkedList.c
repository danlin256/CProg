#include <stdio.h>

// Declare typedef first
// Introduces Node as an alias
typedef struct Node Node;

void add_item(Node *list, Node *node, int position);
int list_length(const Node *list);
void print(const Node *list);

struct Node {
    int val;
    struct Node *next;      // Compiler needs to know size
};

int main(void)
{
    Node third = {40, NULL};
    Node second = {30, NULL};
    Node first = {20, &second};
    Node head = {0, &first};

    // Pointer to dummy head
    Node *ptr = &head;

    //int length = list_length(&first);

    printf("Before: \n");
    print(ptr);

    add_item(ptr, &third, 1);

    printf("After: \n");
    print(ptr);

    return 0;
}

void add_item(Node *list, Node *node, int position)
{
    int counter = 0;

    while (list != NULL)
    {
        if (counter == position)
        {
            node->next = list->next;
            list->next = node;
        }
        counter++;
        list = list->next;
    }
}

void print(const Node *list)
{
    const Node *current = list;

    for (; current != NULL; current = current->next) {
        printf("%d\n", current->val);
    }
    printf("\n");
}

int list_length(const Node *list)
{
    int counter = 0;
    const Node *current = list;

    for (; current != NULL; current = current->next) {
        counter++;
    }

    return counter;
}