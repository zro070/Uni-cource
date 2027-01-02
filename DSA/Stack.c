#include<stdio.h>
#define MAXSIZE 100

typedef struct{
    int data[MAXSIZE]; // 数据-数组
    int top; // 指向栈顶；空栈 top = -1
} Stack;

// 入栈：栈顶入
void push(Stack *s,int x){
    if(s->top == MAXSIZE - 1) 
        return; // 满栈
    s->data[++ s->top] = x; // data[0] = x; 
}

// 出栈
int Pop(Stack *s){
    if(s->top==-1)
        return -1; // 空栈
    return s->data[s->top --]; // 取出后栈顶--
}

int main(){

    return 0;
}