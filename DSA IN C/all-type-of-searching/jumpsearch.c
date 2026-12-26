#include<stdio.h>
#include<math.h>
int main(){
    int n,i,key,step,prev=0;
    printf("Enter number of elements:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter data:");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter element to be search:");
    scanf("%d",&key);
    step=sqrt(n);
    while(step<n && arr[step-1]<key){
        prev=step;
        step=step+sqrt(n);
    }
    if(step>n);
    step=n;
    //linear search
    for(i=prev;i<step;i++){
        if(arr[i]==key){
            printf("Element found at index %d",i);
            return 0;
        }
    }
    printf("Element not found.");
    return 0;
}
// 1 2 3 4 5 6 7 8 9 10 key=8
//step=root of n.
//step=3.
//prev=0.
//time complexity:O(root of n)