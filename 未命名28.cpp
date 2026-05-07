#include <stdio.h>
#include<string.h>
int main()
{
	char a[1005];
	int used[10]={0};
	scanf("%s",a);
	int len=strlen(a);
	int count[10]={0};//如果要计算很多数出现的个数，需要用数组来存放，如果就count会使前面的丢失 
	for(int i=0;i<len;i++)
	{
		int d=a[i]-'0';//重点，把读入的字符转成整型0-9 ，注意这里d变量的出现 
		if(used[d]==0)
		{
			used[d]=1;
			count[d]=1;//用赋值而不是1，count是数组，把0赋值为一 
		}
		else 
		{
			count[d]++;
		}
	}
	for(int d=0;d<10;d++)//d变量的出现 
	{
		if(count[d]>0)
		printf("%d:%d\n",d,count[d]);
	}
	return 0;
}
