#include<stdio.h>

int sumOfArray(int a[],int size);

int sumOfArray(int a[],int size){
	int sum = 0,i;
	
	for(i=0;i<size;i++){
		sum = sum + a[i];
	}
	
	return sum;
}

int main(){
	
	int nums[5],n[10],i=0;
	
	for(i=0;i<5;i++){
		printf("Enter nums[%d]:",i);
		scanf("%d",&nums[i]);
	}
	
	printf("\nSum is : %d\n\n",sumOfArray(nums,5));
	
	
	for(i=0;i<10;i++){
		printf("Enter nums[%d]:",i);
		scanf("%d",&n[i]);
	}
	
	printf("\nSum is : %d",sumOfArray(n,10));
	return 0;
}


