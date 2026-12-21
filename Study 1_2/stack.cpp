#include <iostream>
#include <stdio.h>
#include <stdlib.h>
using namespace std;
typedef struct stack
{
    int size;
    int top;
    int *arr;
} stack;

int isEmpty(stack *ptr){
    if(ptr->top==-1)return 1;
    else return 0;
}

int isFull(stack *ptr){
    if(ptr->top==ptr->size-1)return 1;
    else return 0;
}

void push(stack *ptr,int value){
    if(isFull(ptr))cout<<"stack full"<<endl;
    else{
        
        ptr->top++;
        ptr->arr[ptr->top]=value;
    }
}

int pop(stack *ptr){
    if(isEmpty(ptr))cout<<"stack empty"<<endl;
    else{
        int value=ptr->arr[ptr->top];
        ptr->top--;
        return value;

    }
}



void display(stack *ptr)
{
    if(isEmpty(ptr))
    {
        cout << "Stack is empty" << endl;
        return;
    }

    cout << "\n        Stack\n";
    cout << "        TOP\n";

    for(int i = ptr->top; i >= 0; i--)
    {
        cout << "    +----------+" << endl;
        cout << "    |";

        cout.width(6);
        cout << ptr->arr[i];

        cout << "    |" << endl;
        cout << "    +----------+" << endl;
    }

    cout << "       BOTTOM\n";
}



int main()
{
    stack *s = (stack *)malloc(sizeof(stack));
    s->top = -1;
    s->size = 10;
    s->arr = (int *)malloc(s->size * sizeof(int));

    push(s,1);
    push(s,2);
    push(s,3);
    push(s,4);
    push(s,5);
    push(s,6);
    push(s,7);
    push(s,8);
    push(s,9);
    push(s,10);
    cout<<"before pop"<<endl;
    display(s);

    pop(s);
     pop(s);
      pop(s);
       pop(s);
        pop(s);
         pop(s);
          pop(s);
           pop(s);
           cout<<"after pop"<<endl;
           display(s);
        }   
