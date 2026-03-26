#include<stdio.h>
#include<math.h>
void cube(int n);

void cube(int n){
	printf("\nCube is : %d",n*n*n);
}

int main(){
	cube(3);
	cube(3);
	
	printf("\nPower : %.0f",pow(3,3));
	return 0;
}
