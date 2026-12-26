#include<stdio.h>
int main(){
    int arr[]={10,20,30,40,50,60,70};
    int n=7,key=60;
    int left=0,right=n-1;
    int pos;
    while(left<=right&&key>=arr[left]&&key<=arr[right]-arr[left]){
        pos=left+(key-arr[left])*(right-left)/(arr[right]-arr[left]);
        if(arr[pos]==key){
            printf("Element found at index %d",pos);
            return 0;
        }
        else if(arr[pos]<key){
            left=pos+1;
        }
        else {
            right=pos-1;
        }
    }
    printf("Element not found.");
    return 0;
}
//time complexity:O(log logn)