#include<stdio.h>

int addition(int,int);

int addition(int a,int b){
	return a+b;
}

int main(){
	
	printf("\nAddition:%d",addition(20,10));
	printf("\nAddition:%d",addition(50,70));
	return 0;
}
