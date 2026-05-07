#include <stdio.h>
#include<math.h>
int main()
{
	int N;
	scanf("%d",&N);
	for(int i=0;i<N;i++)
	{
		int a;
		scanf("%d",&a);
		if(a==1)
		{
			printf("No\n");
			continue;
		}
	
	int x=1; 
	for (int j=2;j<sqrt(a);j++)
	{
		if(a%j==0)
		{
			x=0;
			break;
		}
	}
		if(x==0)
		{
			printf("Yes\n");
		}
		else
		{
			printf("No\n");
		}
	}
	
	return 0;
	 
}
