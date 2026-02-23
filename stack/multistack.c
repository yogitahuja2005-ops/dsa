
#include<stdio.h>
#define size 1
int st[size];
int top_a = -1 ;
int top_b = size ;

void pushA(int [],int);
int popA(int []);
int peekA(int []);
void displayA(int []);STACK in c

void pushB(int [],int);
int popB(int []);
int peekB(int []);
void displayB(int []);

int main(){
int value,option;
do{
printf("menu\n");
printf( "1 : pushA 2 : popA 3 : peekA 4 : displayA 5 : pushB 6 : popB 7 : peekB 8 : displayB\n");
scanf("%d",&option);
switch(option){
case 1 : scanf("%d",&value);
	pushA(st,value);
	break;

case 2 : value = popA(st);
	printf("%d",value);
	break;

case 3 :  scanf("%d",&value);
        pushB(st,value);
	  break;

case 4 :  value = popB(st);
        printf("%d",value);
	  break;
case 5 :  value = peekA(st);
        printf("%d",value);
	  break;
case 6 :  value = peekB(st);
        printf("%d",value);
	  break;
case 7 : displayA(st);
	  break;
case 8 : displayB(st);
	  break;
case 9 : printf("exit\n");
	  break;
}
}while(option != 9);
return 0;
}

void pushA(int [],int value){

if(top_a == top_b - 1){
	printf("overflow \n");
}else{
	top_a++;
 st[top_a] = value;
} 
return ;
}

void pushB(int st[],int value){
if(top_a == top_b - 1){
        printf("overflow \n");
}else{
        top_b--;
	st[top_b] = value;
}
return ;
}

int popA(int st[]){
if(top_a == -1){
	printf("underflow \n");
}else{
	return st[top_a];
	top_a--;
}
return 0;
}



int popB(int st[]){
if(top_b == size){
        printf("underflow \n");
}else{
        return st[top_b];
        top_b++;
}
return 0;
}

int peekA(int st[]){
if(top_a == -1){
        printf("underflow \n");
}else{
        return st[top_a];
}
return 0;
}

int peekB(int st[]){
if(top_b == size){
        printf("underflow \n");
}else{
        return st[top_b];
}
return 0;
}


void displayA(int st[]){
if(top_a == -1){
        printf("underflow \n");
}else{
	 for(int i = top_a;i>=0;i--){
        printf("%d\t",st[i]);
}
}
return ;
}

void displayB(int st[]){
if(top_b == size){
        printf("underflow \n");
}else{
	for(int i = top_b;i<size;i++){
	printf("%d\t",st[i]);
}
}
return ;
}
