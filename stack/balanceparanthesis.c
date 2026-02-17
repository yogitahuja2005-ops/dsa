#include<stdio.h>
#define max 10

int st[max];
int top = -1;
void push(char);
char pop();

int main(){
int flag = 1;
char arr[10];

printf("enter expression : ");
fgets(arr,10,stdin);
for(int i = 0;arr[i]!='\0';i++){
    if(arr[i] == '(' || arr[i] == '[' || arr[i] == '{' ){
        push(arr[i]);
    } else if (arr[i] == ')' || arr[i] == ']' || arr[i] == '}'){
        if(top == -1){
            flag = 0;
            break;
        } else {
            char temp = pop();
            if (arr[i] == ')' && (temp == '[' || temp == '{')){
                flag = 0;
                break;
            } 
           else if (arr[i] == ']' && (temp == '(' || temp == '{')){
                flag = 0;
                break;
            } 
           else if (arr[i] == '}' && (temp == '(' || temp == '[')){
                flag = 0;
                break;
            } 
        }
    }
    }
    if(top != -1){
        flag = 0;
    }
    if(flag == 1){
        printf("balanced \n");
    } else {
        printf("unbalanced \n");
    }
    return 0;
}


void push(char x){
    if(top == max - 1){
        printf("overflow \n");
    }else{
        st[++top] = x;
    }
}
char pop(){
    if(top == -1){
        printf("underflow \n");
        return '\0';
    }else{
        return st[top--];
    }
}