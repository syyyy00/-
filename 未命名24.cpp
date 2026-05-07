#include <stdio.h>
int main()
{
	int n;
	int a[9][9];
	scanf("%d",&n);
	int i;
	int j;
	int k;
	int used[10];
	int count=0;
	for(k=0;k<n;k++)
	{
	
	for(i=0;i<9;i++)
	{
		for(j=0;j<9;j++)
	{
		
		scanf("%d",&a[i][j]);}}
		for (i = 0; i < 9; i++) 
		{
		
		for (j = 0; j < 9; j++){
		
		if(a[i][j] < 1 ||a[i][j]>9|| used[a[i][j]] == 1)
		{
			
			printf("0");
			break;
		}
		if(used[i]==0)
		{
		if(used[j]==0)
		{
			used[count]=1;
			count++;
		}
		
			printf("1");
		
		else
		{
			printf("0");
		}
	}
	
	}
}
 } 
