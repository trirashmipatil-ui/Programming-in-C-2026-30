#include <stdio.h>

union test {
		int x;
		int y;
	// initialize required variables
};
	union test t;

	// write your code here
int main()
{
	printf("x: ");
	scanf("%d", &t.x);
	//accept user input for x and assign it to the union variable x 
	
	
	printf("After making x = %d:\nx= %d y= %d\n", t.x, t.x, t.y);
	printf("y: ");
		//accept user input for y and assign it to the union variable 
	scanf("%d", &t.y);


	printf("After making y = %d:\nx= %d y= %d", t.x, t.x, t.y);
 	return 0;
}
