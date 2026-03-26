#include<stdio.h>
int a,b ;

void getNumbers(){
	printf("\n\nEnter value of a:");
	scanf("%d",&a);
	printf("Enter value of b:");
	scanf("%d",&b);
}

int addition(){
	getNumbers();	
	printf("Addition is:%d\n",a+b);
}

int subtraction(){
	getNumbers();	
	printf("\nSubtraction is:%d",a-b);
}

int multiplication(){
	getNumbers();	
	printf("Multiplication is:%d\n",a*b);
}

int division(){
	getNumbers();	
	printf("Division is:%d\n",a/b);
}

int main(){
	
	addition();
	subtraction();
	division();
	multiplication();
	return 0;
}
