#include<stdio.h>
#include<string.h>
#define max 100
char st[max];
int top = -1;

void push(char val){
    if(top == max-1){
        printf("overflow \n");
    }else{
        top++;
        st[top] = val;
    }
}

char pop(){
    if(top == -1){
        return '\0';
    }else{
        return st[top--];
    }
}

int getpriority(char ch){
    if( ch == '+' || ch == '-'){
        return 1;
    } else if ( ch == '*' || ch == '/' || ch == '%'){
        return 2;
    }
    return 0;
}
int main(){
char exp[100];
char postfix[100];
int i,j = 0;

printf("enter an expression : \n");
fgets(exp,sizeof(exp),stdin);

for(i = 0;exp[i]!='\0';i++){
    if(exp[i] == '('){
    push(exp[i]);

}else if(isalnum(exp[i])) {
    postfix[j++] = exp[i];
} 
else if(exp[i] == ')'){

    while (top != -1 && st[top] != '('){
        postfix[j++] = pop();
    }
    pop();
} else if ( exp[i] == '+' || exp[i] == '-' || exp[i] == '/' || exp[i] == '*' || exp[i] == '%'){
    while(top != -1 && getpriority(exp[i]) <= getpriority(st[top])){
        postfix[j++] = pop();
    }
    push(exp[i]);
}
}
while(top != -1){
    postfix[j++] = pop();
}
postfix[j] = '\0';
printf("postfix expression is : %s",postfix);
return 0;
}
