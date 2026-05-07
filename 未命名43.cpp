#include <stdio.h>
#include <string.h>
int main()
{
	int N;
	char a;
	scanf("%d %c",&N,&a);
	getchar();
	char b[10001];
	fgets(b,10001,stdin);
	int len=strlen(b);
	if(N>len)
	{
		int c=N-len;
		for(int i=0;i<c;i++)
		{
			printf("%c",a);
		}
		printf("%s\n",b);
	}
	else
	{
		int c=len-N;
		
			printf("%s\n",b+c);//代表指向 第c个 的地址 
		
		
	}
	return 0;
}
