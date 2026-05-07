#include<stdio.h>
#include<string.h>
int main()
{
	char y[4];
	int len=strlen(y);
	int n;
	int count=0;
	scanf("%s %d",y,&n);
	for(int i=1;i<=len;i++)
	{
		if(y[i]!=y[i+1])
		{
			count++;
			while(n==count)
			{
				y[4]=(y[4]-'0')+count;
				printf("%d %d",count,y[4]);
			}
			
		}
	}
	return 0;
}
