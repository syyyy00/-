#include<stdio.h>
int main()
{
	int N;
	int i;
	int K;
	int hat[100];
	int guess[100];
	scanf("%d",&N);
	for(i=0;i<N;i++)
	{
		scanf("%d",&hat[i]);
	 } 
	 scanf("%d",&K);
	 for(int k=0;k<K;k++)
	 {
	 
	 for(i=0;i<N;i++)
	 {
	 	scanf("%d",&guess[i]);
	 }
	 

int right=0;
int wrong=0;
for(i=0;i<N;i++)
{
	if(guess[i]==0)
	continue;
	else if(guess[i]==hat[i])
	{
		right=1;
	}
	else
	{
		wrong=1;
		break;
	}
	
}
if(right&&!wrong)
{
	printf("Da Jiang!!!");
}
else
{
	printf("Ai Ya");
}
}
return 0;
} 
