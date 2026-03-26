#include<stdio.h>
int main(){
	int i, first, last, sum;
	printf("enter a number:");
	scanf("%d", &i);
	
	if (i <100 || i > 999)
	{
		printf("\nenter the valid  number");
	}
	else
	{
		last = i %10;
		first = i / 100;
		sum = first + last ;
		printf("sum of first and last digit: %d \n",first , last , sum);
	}
	
	
	
	
	return 0;
}
