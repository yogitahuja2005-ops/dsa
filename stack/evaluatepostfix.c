#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define max 100

int st[max];
int top = -1;
int push(int x){
   if(top == max-1){
    return 0;
   } else {
   st[++top] = x;
   return 0;
}
}
int pop(){
    if(top == -1){
        return 0;
    }else{
        return st[top--];
    }
}

int main(){
    char postfix[100];
    int op1,op2;
    int result;
    int i = 0;

 fgets(postfix,100,stdin);
 for(i = 0;postfix[i] != '\0';i++){
    if(isdigit(postfix[i])){
        push(postfix[i] - '0');
    }else if(postfix[i] == '+' || postfix[i] == '-' || postfix[i] == '/' || postfix[i] == '*' || postfix[i] == '%'){
       op2 = pop();
        op1 = pop();
        switch(postfix[i]){
                case '+': result = op1 + op2; break;
                case '-': result = op1 - op2; break;
                case '*': result = op1 * op2; break;
                case '/': result = op1 / op2; break;
                case '%': result = op1 % op2; break;
            }
            push(result);
    }
    }
    printf("result : %d",pop());
    return 0;
 }
