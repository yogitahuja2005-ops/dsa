#include <stdio.h>
#define max 10

int queue[max];
int front = -1;
int rear = -1;

void insert(int val);
int delete_element();
int peek();
void display();

int main() {
    int option, val;

    do {
        printf("\n\n***** MAIN MENU *****");
        printf("\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Peek");
        printf("\n4. Display");
        printf("\n5. Exit");
        printf("\nEnter option: ");
        scanf("%d", &option);

        switch(option) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                insert(val);
                break;

            case 2:
                va
