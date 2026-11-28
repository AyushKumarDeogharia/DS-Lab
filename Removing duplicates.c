#include <stdio.h>
#include <string.h>
#define max 100

int main() {

    char stack[max];
    char str[max];
    int top=-1;

    printf("Enter string : ");
    scanf("%s", str);

    for(int i=0; str[i] != '\0';i++){
        if(top!=-1 && stack[top]==str[i]){
            top--;
        }else{
            stack[++top]=str[i];
        }
    }
    stack[++top] = '\0';
    printf("Result : %s",stack);

    return 0;
}
