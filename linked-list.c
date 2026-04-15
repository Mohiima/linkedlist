//QB. Write the pseudocode to merge two linked lists into a single linked list.Merged list

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

int main() {

    int arr1[] = {28, 47, 36};
    int n1 = 3;

    int arr2[] = {13, 25, 31, 16, 56};
    int n2 = 5;

    struct Node *X = NULL, *head2 = NULL, *merged = NULL;
    struct Node *temp, *newNode, *ptr, *check;

    for(int i = 0; i < n1; i++) {
        newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = arr1[i];
        newNode->next = NULL;

        if(X == NULL)
            X = newNode;
        else {
            temp = X;
            while(temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
    }

    for(int i = 0; i < n2; i++) {
        newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = arr2[i];
        newNode->next = NULL;

        if(head2 == NULL)
            head2 = newNode;
        else {
            temp = head2;
            while(temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
    }

    ptr = X;
    while(ptr != NULL) {

        int found = 0;
        check = merged;

        while(check != NULL) {
            if(check->data == ptr->data) {
                found = 1;
                break;
            }
            check = check->next;
        }

        if(found == 0) {
            newNode = (struct Node*)malloc(sizeof(struct Node));
            newNode->data = ptr->data;
            newNode->next = NULL;

            if(merged == NULL)
                merged = newNode;
            else {
                temp = merged;
                while(temp->next != NULL)
                    temp = temp->next;
                temp->next = newNode;
            }
        }

        ptr = ptr->next;
    }

    ptr = head2;
    while(ptr != NULL) {

        int found = 0;
        check = merged;

        while(check != NULL) {
            if(check->data == ptr->data) {
                found = 1;
                break;
            }
            check = check->next;
        }

        if(found == 0) {
            newNode = (struct Node*)malloc(sizeof(struct Node));
            newNode->data = ptr->data;
            newNode->next = NULL;

            if(merged == NULL)
                merged = newNode;
            else {
                temp = merged;
                while(temp->next != NULL)
                    temp = temp->next;
                temp->next = newNode;
            }
        }

        ptr = ptr->next;
    }

    printf("Merged List = ");
    for(temp = merged; temp != NULL; temp = temp->next) {
        printf("%d ", temp->data);
    }

    return 0;
}
