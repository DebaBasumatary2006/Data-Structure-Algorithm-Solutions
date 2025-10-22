#include<stdio.h>
int search(int arr[], int size, int target)
{   int i;
    for(i=0;i<size;i++)
    if(arr[i]==target)
    {
        return i;
    }
    return -1;
  
   
}
int main(){
    int size;
    printf("Enter the size of Array ");
    scanf("%d",&size);

    int arr[size];
    int target;
    printf("Enter the Element in the array :\n");
    for(int i=0;i<size;i++){
         scanf("%d",&arr[i]);

    }
    printf("Enter the element to Search in the array :");
    scanf("%d",&target);

   search(arr,size,target);
   int index = search(arr, 10, target);
    if (index != -1) {
        printf("Element found at index %d \n", index);
    } else {
        printf("Element not found \n");
    }
   return 0;

}