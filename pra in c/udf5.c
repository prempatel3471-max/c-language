
#include<stdio.h>

int addition();

int addition(){
	int a,b,ans;
	printf("\nEnter a:");
	scanf("%d",&a);
	printf("\nEnter b:");
	scanf("%d",&b);
	
	ans = a+b;
	
	return ans;	
}

int main(){
	
	int sum;
	sum = addition();
	
	printf("\nAddition:%d",sum);
	return 0;
}
