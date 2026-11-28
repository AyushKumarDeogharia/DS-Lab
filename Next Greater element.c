#include <stdio.h>

int main(){
    int n,a[100];

    printf("Enter no. of elements : ");
    scanf("%d", &n);

    printf("Enter array elements : ");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    for(int i=0;i<n;i++){
        int big = -1;
        for(int j=i+1;j<n;j++){
            if(a[j]>a[i]){
                big = a[j];
                break;
            }
        }
        printf("%d ",big);
    }
    return 0;
}

