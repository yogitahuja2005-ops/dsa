#include<stdio.h>
#define max 10

int queue[max];
int front = -1;
int rear = -1;
void insert(int val);
int delete_element();
int peek();

int main()
{
    int choice, val;

    while(1)
    {
        printf("\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Peek");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                insert(val);
                break;

            case 2:
                val = delete_element();
                if(val != -1)
                    printf("Deleted element: %d\n", val);
                break;

            case 3:
                val = peek();
                if(val != -1)
                    printf("Front element: %d\n", val);
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}

void insert(int val)
{
    if((front == 0 && rear == max-1) || front == rear+1){
        printf("overerflow \n");
    }else if(front == -1 && rear == -1){
        front = rear = 0;
        queue[rear] = val;
    }else if(front != 0 && rear == max-1){
        rear = 0;
        queue[rear] = val;
    }else{
        queue[++rear] = val;
    }
}
int delete_element()
{
    int val;
    if(front == -1){
        printf("underflow \n");
        return -1;
    }
    val = queue[front];
    if(front == rear){
        front = rear = -1;
    }
    else if(front == max-1){
        front = 0;
    }else{
        front++;
    }
    return val;

}
int peek()
{
    if(front == -1 && rear == -1){
          printf("underflow \n");
        return 0;
    }else{ 
        return queue[front];
    }
   
}