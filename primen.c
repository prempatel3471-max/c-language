#include<stdio.h>
#include<conio.h>
int main()
{
	int  num,i,temp=0;
	
	printf("enter a number : ");
	scanf("%d",&num);
	
	
	for(i=1 ; i<=num ; i++){
		
		if(num%i == 0)
		{
			temp++;
		}
	}
	
	if(temp == 2){
			printf("your number is prime !!");
		}
		else{
			printf("your number is not prime !!");
		}
		
			return 0;

	}

