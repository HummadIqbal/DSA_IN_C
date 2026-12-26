#include<stdio.h>
#include<stdbool.h>
int main(){
    int n,i,key;
    bool flag=false;
    printf("Enter size of array:");
    scanf("%d",&n);
    int arr[n];
      printf("Enter your data:");
    for(i=0;i<n;i++){  
        scanf("%d",&arr[i]);
    }
    printf("Enter element to search:");
    scanf("%d",&key);
    //applying linear search
    for(i=0;i<n;i++){
        if(arr[i]==key){
            printf("Element found at index %d",i);
            flag=true;
            break;
        }
    }
    if(flag==false)
    printf("Element not found");
    return 0;
}
//space =O(n).