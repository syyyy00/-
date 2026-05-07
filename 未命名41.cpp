#include <stdio.h>
#include <string.h>
int main()
{
	int N;
	scanf("%d",&N);
	int i;
	int sex[50];
	char a[50][10];
	int paired[50] = {0};//√ª”–≈‰∂‘ 
	for(i=0;i<N;i++)
	{
		scanf("%d %s",&sex[i],a[i]);
	}
	for(i=0;i<N/2;i++)
	{
		int front=i;
		int back=N-1-i;
		if(sex[front]==sex[back] )
		{
			for(int k=N-1;k>=N/2;k--)
			{
				if(sex[k]!=sex[front]&& paired[k] == 0)
				{
				
			
				back=k;
				break;
			}
				
			}
		}
		paired[front] = 1;
        paired[back] = 1;
		printf("%s %s\n",a[front],a[back]);
	}
	return 0;
	
}
 

