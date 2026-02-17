#include<stdio.h>
#define size 5

int st[size] ; int top = -1;
int push(int [],int);
int pop(int []);
int peek(int []);
void display(int []);

int main(){
int option;
int val;

do{
printf(" \n----MENU----\n ");
printf(" 1 : push \n");
printf(" 2 : pop \n");
printf(" 3 : peek \n");
printf(" 4 : display\n");
printf(" 5 : exit \n");

printf("enter : ");
scanf("%d",&option);
switch(option){
case 1 :printf("enter value to be pushed into stack : ");
	scanf("%d",&val);
	push(st,val);
	break;

case 2 : val = pop(st);
	if(val != -1){
	printf("the deleted value is %d\n",val);
	}
	break;

case 3 : val = peek(st);
	if(val != -1){
	printf("the return value is %d\n",val);
	}	
	break;

case 4 :display(st);
	break;

case 5 : printf("exited\n");
}
}
while( option != 5);

return 0;
}

int push(int st[],int val){

if(top == size-1){
	printf("sorry function not working! Data overflow\n");
	return 0;
}else{
	top++;
	st[top] = val;
	printf("successfully pushed");
}
return val;
}

int pop(int st[]){

if(top == -1){
	printf("sorry function not working! Data underflow\n");
	return 0;
}else{
	return st[top];
	top--;
}
}

int peek(int st[]){

if(top == -1){
	printf("sorry function not working! Data underflow\n");
	return 0;
}else{
	return st[top];
}
}

void display(int st[]){

if(top == -1){
	printf("stack empty\n");
}else{
for(int i = 0;i<=top;i++){
	printf("%d\t",st[i]);
}
}
return ;
}
