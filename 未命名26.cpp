#include <stdio.h>
#include<string.h> 
int main()
{
	int N;
	char a;
	int k=1;
	scanf("%d %c",&N,&a);
	while(2*k*k-1<=N)
	{
		k+=1;
}
k--;
for(int i=k;i>=1;i--)//打印上半部分，控制行数 
{
	for(int j=0;j<k-i;j++)//打印空格 
	{
		printf(" ");
	}
	for(int j=0;j<2*i-1;j++)//打印符号 
	{
		printf("%c",a);
	}
	printf("\n");
}
for(int i=2;i<=k;i++)
{
	for(int j=0;j<k-i;j++)
	{
		printf(" ");
	}
	for(int j=0;j<2*i-1;j++)
	{
		printf("%c",a);
	}
	printf("\n");
}
int used=2*k*k-1;
    int remaining=N-used;
    printf("%d\n",remaining);
    return 0; 
 } 
