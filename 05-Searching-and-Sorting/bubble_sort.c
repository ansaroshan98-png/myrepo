#include<stdio.h>

void bubbleSort(int*,int);
void printArray(int*,int);

int main(){
	int a[]={5,3,2,7,6,4};
	int len =sizeof(a)/sizeof(a[0]);
	printf("Element of array before Sorting: %d \n");
	printArray(a,len);
	bubbleSort(a,len);
	printf("Elements after sorting:\n");
	printArray(a,len);
	return 0;
}

void printArray(int*a ,int len){
	int i;
	for(i=0 ;i<len ;i++){
		printf("%d\t" ,a[i]);
	}
	printf("\n\n");
}

void bubbleSort (int* a , int len){
	int temp ,flag;
	int i , j;
	for (i=1 ;i<len ; i++){
		flag =0;
		for(j=1 ; j<=len-i ; j++){
			if(a[j]<a[j-1]){
				flag =1;
				temp=a[j];
				a[j]=a[j-1];
				a[j-1]=temp;
			}
		}
		if (flag==0) break;
	}
}
