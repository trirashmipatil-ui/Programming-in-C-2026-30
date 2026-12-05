#include<stdio.h>
int main()
{
	int num;
scanf("%d",&num);
	if(num<10000 || num>99999){
		printf("Invalid input\n");
	}
	else{
		int d1 = num/10000;
		int d2 = (num/1000) %10;
		int d3 = (num/100) %10;
		int d4 = (num/10) %10;
		int d5 = (num%10);
		int sum = d1+d2+d3+d4+d5;
		printf("%d\n",sum);
	}
	return 0;
}
