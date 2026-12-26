#include<stdio.h>

int binarySearch (int *a,int low ,int high ,int data){
	if (low<=high){
	int mid=(low+high)/2;
	if (data==a[mid]){
		return mid;
	}else if (data<a[mid]) {
		return binarySearch (a, low ,mid-1,data);
	}else{
		return binarySearch (a ,mid+1 ,high ,data);
	}
	}else{
	return -1;
	}
}

int binarySearch(int a[10] ,int size , int item);
	int main ( ){
	int i , size , item , a[10] , index;
	printf("Enter the number of elements: ");
	scanf("%d" , &size);
	priintf("Enter the elements: \n");
	for(i=0 ; i<size ;i++)
		scanf("%d" , & a[i]);
	printf("Enter the item to be searched: ");
	scanf("%d" ,&item);
	index = binarySearch(a ,0,size-1 ,item);
	if(index== -1)
		printf("%d not found in array \n " ,item);
	else
		printf("%d found at position %d\n" ,item , index);
	return 0;
}
