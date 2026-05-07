#include<stdio.h>
int main()
{
	int N;
	scanf("%d",&N);
	int i;
	int hat[100];
	int guess[100];
	for(i=0;i<N;i++)
	{
		scanf("%d",&hat[i]);
	}
	int K;
	scanf("%d",&K);
	int b;
	for(int k=0; k < K; k++)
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
		else if(hat[i]==guess[i])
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
		printf("Da Jiang!!!\n");
	}
	else
	{
		printf("Ai Ya\n");
	}
}


	return 0;
}//要用数组，因为如果用a,b 会覆盖前面的数据，只有一个数据 
