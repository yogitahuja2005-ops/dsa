#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define max 100
//declaring arrays for converting & evaluating
char conv[max];
int eval[max];
int top1 = -1;
int top2 = -1;
/*function for conv*/
void pushconv(char val){
    if(top1 == max-1){
        printf("overflow \n");
    }else{
        top1++;
        conv[top1] = val;
    }
}

char popconv(){
    if(top1 == -1){
        return '\0';
    }else{
        return conv[top1--];
    }
}
//function for evaluating
int pusheval(int x){
   if(top2 == max-1){
    return 0;
   } else {
   eval[++top2] = x;
   return 0;
}
}
int popeval(){
    if(top2 == -1){
        return 0;
    }else{
        return eval[top2--];
    }
}
//to give priority depending on expression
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
//converting intfix to postfix
for(i = 0;exp[i]!='\0';i++){
    if(exp[i] == '('){
    pushconv(exp[i]);
// for checking characters & numbers
}else if(isdigit(exp[i])) {
     while(isdigit(exp[i])) {
                postfix[j++] = exp[i++];
            }

            postfix[j++] = ' ';
            i--; 
        } 
else if(exp[i] == ')'){

    while (top1 != -1 && conv[top1] != '('){
        postfix[j++] = popconv();
    }
    popconv();
} else if ( exp[i] == '+' || exp[i] == '-' || exp[i] == '/' || exp[i] == '*' || exp[i] == '%'){
    while(top1 != -1 && getpriority(exp[i]) <= getpriority(conv[top1])){
        postfix[j++] = popconv();
    }
    pushconv(exp[i]);
}
}
while(top1 != -1){
    postfix[j++] = popconv();
}
postfix[j] = '\0';
printf("%s",postfix);

//evaluating postfix
    int op1,op2;
    int result;

 for(i = 0;postfix[i] != '\0';i++){
    if(isdigit(postfix[i])){
        int num = 0;
        while(isdigit(postfix[i])){
            num = num*10+(postfix[i]-'0');
            i++;
        }
        pusheval(num);
    }else if(postfix[i] == '+' || postfix[i] == '-' || postfix[i] == '/' || postfix[i] == '*' || postfix[i] == '%'){
       op2 = popeval();
        op1 = popeval();
        switch(postfix[i]){
                case '+': result = op1 + op2; break;
                case '-': result = op1 - op2; break;
                case '*': result = op1 * op2; break;
                case '/': result = op1 / op2; break;
                case '%': result = op1 % op2; break;
            }
            pusheval(result);
    }
    }
    printf("your result : %d",popeval());
return 0;
}

