#include<stdio.h>
int main(){
	int a,i=10,sump=0,sumn=0;
	int a2[5];
	scanf("%d",&a);
	for(i=0;i<a;i++)
		{
	scanf("%d",&a2[i]);

		if(a2[i]>0){
	sump=sump+a2[i];}

		else{
		sumn=sumn+a2[i];
			}
		}
printf("%d\n",sump);
printf("%d\n",sumn);
		}
