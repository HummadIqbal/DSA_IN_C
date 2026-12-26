#include<stdio.h>
int main(){
    int n,i,key,mid;
    printf("Enter number of elements:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the data:\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the element to be search:");
    scanf("%d",&key);
    //binary search
    int left=0,right=n-1;
    while(left<=right){
        mid=(left+right)/2;
        if(arr[mid]==key){
            printf("Element found at index %d.",mid);
            return 0;
        }
        else if(arr[mid]>key){
            right=mid-1;
        }
        else left=mid+1;
    }
    printf("Element not found.");
    return 0;
}
//10 20  30 40 50 60 70
//key=60
//left=0 right=n-1
//mid agar equal element found
//mid<key left=mid+1
//mid>key right=mid-1
//O(log n).