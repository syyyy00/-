#include <stdio.h>
int main()
{
	int A;
	int B;
	int As;
	int Bs;
	scanf("%d %d",&A,&B);
	As=A;
		Bs=B;
	int N;
	scanf("%d",&N);
	int i;
	for(i=0;i<N;i++)
	{
		int Ahan,Ahua,Bhan,Bhua;
		scanf("%d %d %d %d",&Ahan,&Ahua,&Bhan,&Bhua);
		if(Ahan+Bhan==Ahua)
		{
			As--; 
		}
		if(Ahan+Bhan==Bhua)
		{
			Bs--; 
		}
		if(As<0)
		{
			printf("A\n");
			printf("%d",B-Bs);
			break;
		}
		if(Bs<0)
		{
			printf("Bn");
			printf("%d",A-As);
			break;
		}
	 } 
	 return 0;
	 
}
