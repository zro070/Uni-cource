#include<stdio.h>
// 别名：省去struct
typedef struct LNode{ // 结点结构体
    int data;
    struct LNode *next; // 存下一个结点地址
}LNode, *LinkList; // 结点结构体；指针：指向结点

int main(){
    LNode *p; // 指针：指向结点
    // 指针访问->
    p->data;
    p->next;

    // 头结点不存放数据
    LinkList L; // === LNode *L; 头结点
    L->next; // 指向首元结点

    // 判空
    L->next == NULL;
    // 没有哨兵结点
    p == NULL; // 第一个有效结点本身==NULL


    // 插入 1. new->next = x->next 2. x->next = new;
   
    // 删除 1. del = x->next; 2. x->next = del->next;  
    // 3. free(del)


    // 删除所有 ->data==x的结点：双指针

    // 链表倒置：逐个取出、头插

    return 0;
}

void DeleteX(LinkList L,int x){ // 传头结点
    LNode *pre = L;
    LNode *p = L->next; // 双指针

    while(p != NULL){
        if(p->data == x){
            pre->next = p->next; // 记下del后面的
            free(p); 
            p = pre->next; //move
        }
        else{ //move
            pre = p;
            p = p->next;
        }
    }
}

void Inverse(LinkList L){ // 不带头的链表，要修改L本身，传&L
    LNode *p = L->next;
    L->next = NULL; // 断开

    while(p != NULL){
        LNode *q = p->next;
        p->next = L->next; // 头插 1. new->next = x->next
        L->next = p; // 2. x->next = new
        // new是p，遍历
        p = q;
    }
}