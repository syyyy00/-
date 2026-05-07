#include <stdio.h>
#include<string.h>
int main()
{
	int A,B,C;
	int t=0;
	scanf("%d %d %d",&A,&B,&C);
	for(int i=0;i<3;i++)
	{
	if(A>B)
	{
		t=A;
		A=B;
		B=t;
	}
	if(B>C)
	{
		t=B;
		B=C;
		C=t;
	}
	if(A>C)
	{
		t=A;
		A=C;
		C=t;
	}
	
}

	printf("%d->%d->%d",A,B,C);

	return 0;
		
	
}
