#include<stdio.h>
#include<string.h>
int main()
{
	int i;
	int j;
	char s={0};
	char a[100];
	for(i=0;i<100)
	{
	scanf("%d",a[i]);
	
	for(j=0;j<100)
	{
		scanf("%d",a[j]);
	
	if(a[i]=a[j])
	{
		printf("%s",a[i]);
		break;
	}
	if (a[i] % 2 == a[i-1] % 2)
	{
		s += max(a[i], a[i-1]);
	}
}
}
printf("%s",s);


	 return 0;
}
