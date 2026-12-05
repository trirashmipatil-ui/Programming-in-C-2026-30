#include<stdio.h>
#include<math.h>
int main(){
int i , n , s;
float f[10], sum=0,mean,variation=0, deviation;
	printf("Enter the number of values: ");
	scanf("%d",&n);
	printf("Enter values : ");
for(i=0;i<n;i++)
	{
	scanf("%f",&f[i]);
sum=sum+f[i];}
mean=sum/n;
printf("Mean = %.2f\n",mean);
	for(i=0;i<n;i++){
		variation= variation+((f[i]-mean)*(f[i]-mean))/n;}
	printf("Variance = %.2f\n",variation);
	deviation=sqrt(variation);
	printf("Deviation = %.2f\n",deviation);

	return 0;
	}
