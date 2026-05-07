#include <stdio.h>
#include <string.h>
int main()
{
	char a[11];
	int count=0;
	while(scanf("%s",a)!=EOF)
	{
		if(strcmp(a,".")==0)
		{
			break;
		}
		
		count++;
		
	}
	if(count>=14)
	{
		printf("%s and %s are inviting you to dinner...",a[count[2]],a[count[14]]);
	}
	else if(count>=2&&count<14)
	{
		printf("%s is the only one for you...",a[count[2]]);
	}
	else
	{
		printf("Momo... No one is for you ...");
	}
}
