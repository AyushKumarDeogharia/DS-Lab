#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *next;
};

struct node *beg(struct node *start) {
    struct node *p;
    int item;

    printf("Enter element (-99 to stop): ");
    scanf("%d", &item);

    while (item != -99) {
        p = (struct node *)malloc(sizeof(struct node));

        p->info = item;

        if (start == NULL) {
            p->next = NULL;
            start = p;
        } else {
            p->next = start;
            start = p;
        }

        printf("Enter element (-99 to stop): ");
        scanf("%d", &item);
    }

    return start;
}

struct node *end(struct node *start){
    struct node *p,*last=start;
    int item;

    while (last != NULL && last->next != NULL) {
    last = last->next;
}

    printf("Enter element (-99 to stop): ");
    scanf("%d", &item);

    while (item != -99) {
        p = (struct node *)malloc(sizeof(struct node));

        p->info = item;

        if (start == NULL) {
            p->next = NULL;
            start = p;
            last = p;
        } else {
            p->next = NULL;
            last->next = p;
            last = p;
        }

        printf("Enter element (-99 to stop): ");
        scanf("%d", &item);
    }

    return start;
}

struct node insrtany(struct node *start){
    struct node *p,*temp;
    int item, key;
    printf("Enter item : ");
    scanf("%d",&item);
    printf("Enter key after which item should be inserted : ");
    scanf("%d",&key);
    if(start==NULL){
        printf("List empty");
    }else{
        temp = start;
        while(temp!=NULL && temp->info!=key){
            temp=temp->next;
            if(temp==NULL){
                printf("Element not found\n");
            }else{
                p = (struct node *)malloc(sizeof(struct node));
                p->info = item;
                p->next=temp->next;
                temp->next=p;
            }
        }
    }
    return start;
}


void display(struct node *start){
    struct node *temp;
    if(start==NULL){
        printf("This list is empty.\n");
    }else{
        temp = start;
        while(temp!=NULL){
            printf("%d->",temp->info);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

int main(){
    int n;
    struct node *LL=NULL;
    while(1){
        printf("1.InsertBeg 2.InsertEnd 3.Display 4.EXIT\n");
        printf("Enter choice : ");
        scanf("%d",&n);
        switch(n){
            case 1:
                LL = beg(LL);
                break;
            case 2:
                LL = end(LL);
                break;
            case 3:
                display(LL);
                break;
            case 4:
                exit(0);
        }
    }
    return 0;
}
