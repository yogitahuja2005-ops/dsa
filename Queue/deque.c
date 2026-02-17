#include<stdio.h>
#include<stdlib.h>
#define size 10
int queue[size];
int left = -1;
int right = -1;

void insertleft(int dig){
if(left == (right+1)%size){
    printf("overflow \n");
    return;
}
else if(left == -1){
left = 0;
right = 0;
}
else if (left == 0)
{
left = size-1;
}
else{
    left = left-1;
}
queue[left] = dig;
}

void insertright(int dig){
if(left == (right+1)%size){
    printf("overflow \n");
    return;
}
else if(right == -1){
    left = 0;
    right = 0;
}
else if(right == size-1){
right = 0;
}else{
    right++;
}
queue[right] = dig;
}

void deleteleft(){
if(left == -1){
printf("underflow \n");
return;
}
printf("the deleted element is %d",queue[right]);
if(left==right)
{
    left=right=-1;
}else if (left == 0){
left = size-1;
}
else{
    left = left+1;
}
}

void deleteright(){
if(left == -1){
printf("underflow\n");
return;
}
printf("the deleted element is %d",queue[right]);
if(left==right)
{
    left=right=-1;
}else if (right == 0){
right = size-1;
}

else{
    right=right-1;
}
}

void display(){
    int front = left;int rear = right; 
if(left == -1){
    printf("underflow \n");
    return;
}
if(front<=rear){
    for(int i = front;i<=rear;i++){
        printf("%d\n",queue[i]);
    }
} else
{
    while(front<=size-1){
        printf("%d\n",queue[front]);
        front++;
    } 
    front = 0;
    while(front<=rear){
        printf("%d\n",queue[front]);
        front++;
    }
}

}

int main(){
int choice;
while(choice != 4){
printf("---MENU---\n");
printf("\n 1.INSERTION DEQUE \n2.DELETION DEQUE \n3.DISPLAY \n4.EXIT\n");
scanf("%d",&choice);
switch(choice){
    int val,a;
    case 1: printf("which operation u want??\n 1.INSERT RIGHT\n 2.DELETE LEFT \n 3.DELETE RIGHT \n");
            scanf("%d",&val);
            switch(val){
            case 1 : printf("enter value to be insert\n");
                     scanf("%d",&a);
                     insertright(a);
                     break;
            case 2 : deleteleft();
                     break;
            case 3 : deleteright();  
                     break;              
            }
                  break;   
    case 2: printf("which operation u want??\n 1.INSERT LEFT\n 2.INSERT RIGHT \n 3.DELETE LEFT \n");
            scanf("%d",&val);
            switch(val){
            case 1 : printf("enter value to be insert\n");
                     scanf("%d",&a);
                     insertleft(a);
                     break;

            case 2 : printf("enter value to be insert\n");
                     scanf("%d",&a);
                     insertright(a);
                     break;

            case 3 : deleteleft();
                     break;
}
break;
            case 3 : display();
                     break;
            case 4 : exit(0);
                     break;
}
}
return 0;
}