#include <stdio.h>
#include <stdlib.h>

int a[5];
int maxsize = 5;
int front = -1;
int rear = -1;

void insert(int n){
    if(rear == maxsize-1){
        printf("Queue is full\n");
    }
    else if(front == -1){
        front = 0,rear = 0;
        a[rear] = n;
    }
    else{
        rear += 1;
        a[rear] = n;
    }
}

void delete(){
    int n;
    if(front == -1){
        printf("Queue is empty\n");
    }
    else if(front == rear){
        n = a[front];
        front = -1, rear = -1;
    }
    else{
        n = a[front];
        front = (front+1)% maxsize;
    }
    printf("The deleted element is %d\n",n);
}

void display(){
    if(front == -1){
        printf("Queue is empty\n");
    }
    else{
        for(int i=front;i<=rear;i++){
            printf("%d\t",a[i]);
        }
        printf("\n");
    }
}

int main(){
    int ch,n;
    while (1) {
        printf("1.INSERT\t 2.DELETE\t 3.DISPLAY\t 4.EXIT\n");
        printf("Enter choice : ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter element : ");
                scanf("%d",&n);
                insert(n);
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
