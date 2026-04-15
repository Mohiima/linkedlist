// Write the pseudocode to divide the linked list into two linked lists

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

int main() {

    struct Node *head = NULL, *temp, *newNode;
    struct Node *X = NULL, *Y = NULL;
    struct Node *ptr, *nextNode;

    int arr[] = {28, 17, 47, 21, 36};
    int n = 5;

    for(int i = 0; i < n; i++) {
        newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = arr[i];
        newNode->next = NULL;

        if(head == NULL)
            head = newNode;
        else {
            temp = head;
            while(temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
    }

    ptr = head;
    while (ptr != NULL) {

        nextNode = ptr->next;
        ptr->next = NULL;

        if (ptr->data > 25 || ptr->data % 4 == 0) {

            if (X == NULL)
                X = ptr;
            else {
                temp = X;
                while (temp->next != NULL)
                    temp = temp->next;
                temp->next = ptr;
            }

        } else {

            if (Y == NULL)
                Y = ptr;
            else {
                temp = Y;
                while (temp->next != NULL)
                    temp = temp->next;
                temp->next = ptr;
            }
        }

        ptr = nextNode;
    }

    printf("X = ");
   for(temp = X; temp != NULL; temp = temp->next) {
    printf("%d ", temp->data);
}

    printf("\nY = ");
    for(temp = Y; temp != NULL; temp = temp->next) {
    printf("%d ", temp->data);
}

    return 0;
}
