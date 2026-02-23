#include <stdio.h>

void swap(int*a, int*b);

void main(){
	int x,y;
	
	printf("Enter a two number:");
	scanf("%d %d",&x,&y);
	
	printf("Before swapping:x=%d, y=%d\n",x,y);
	
	swap(&x,&y);
	
	printf("After swapping:x=%d, y=%d\n",x,y);
           }
           
void swap(int*a, int*b)
{
	int temp;
	
	temp=*a;
	*a=*b;
	*b=temp;
}
