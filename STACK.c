#include <stdio.h>
#include <stdlib.h>
#define max 5
int stack[max];
int top = -1;

void push(int num){
    if(top==max-1){
        printf("Stack is full\n");
    }
    else{
        top+=1;
        stack[top]=num;
    }
}

void pop(){
    int num;
    if(top==-1){
        printf("Stack is empty\n");
    }
    else{
        num=stack[top];
        top-=1;
        printf("The deleted element is %d",num);
    }
    printf("\n");
}

void display(){
    if(top==-1){
        printf("Stack is empty\n");
    }
    else{
        for(int i=0;i<=top;i++){
            printf("%d\t",stack[i]);
        }
    printf("\n");
    }
}

int main(){
    int ch;
    int n;

    while(1){
        printf("1.PUSH\t 2.POP\t 3.DISPLAY\t 4.EXIT\n");
        printf("Enter choice : ");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                printf("Enter no. to be added : ");
                scanf("%d",&n);
                push(n);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default :
                printf("Enter valid choice\n");
        }
    }
}


