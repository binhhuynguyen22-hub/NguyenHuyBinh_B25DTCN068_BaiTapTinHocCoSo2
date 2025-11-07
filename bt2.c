#include<stdio.h>
#include<math.h>
#include<limits.h>
int main()
{
	int number;
	
	printf("nhap so nguyen: ");
	scanf("%d",&number);
	
	if(number%2==0){
		printf("so %d la so chan",number);
	}else{
		printf("so %d la so le",number);
	}
}

