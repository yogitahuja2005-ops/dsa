#include<stdio.h>
#define size 10
int st[size];
int top = -1;
void push(int);
int pop();

int main(){
int arr[10] = {10,11,12,13,14,15,16,17,18,19};
for(int i = 0 ;i<10;i++){
    push(arr[i]);
}
printf("the reversed arr is : \n");
for(int i = 0;i<10;i++){
    arr[i] = pop();
    printf("%d\t",arr[i]);
}
}

void push(int x){
    if(top == size - 1){
        printf("overflow \n");
    }else{
        st[++top] = x;
    }
}
int pop(){
    if(top == -1){
        printf("underflow \n");
        return -1;
    }else{
        return st[top--];
    }
}