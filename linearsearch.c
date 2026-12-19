#include<stdio.h>
int linearsearch(int arr[] , int key , int n);
void main(){
   int arr[] = {1,2,3,4,5,6};
   int key , x;
   printf("enter value of key=");
   scanf("%d" , &key);
   x = linearsearch(arr , key , 6);
   if(x==-1){
      printf("element not found");
   }
   else{
      printf("element %d found at index %d" , key , x);
   }
}
int linearsearch(int arr[] , int key , int n){
   for(int i=0 ; i<n ; i++){
      if(key==arr[i]){
         return i;
      }
   }
   return -1;
}