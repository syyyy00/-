#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main()
{
	char A[1005];
	char B[1005];
	fgets(A,1005,stdin);
	fgets(B,1005,stdin);
	bool exist[256] = {false};//所有字符都没出现过
	int lenB=strlen(B);
	int lenA=strlen(A); 
	for(int i=0;i<lenB;i++)
	{
		exist[(unsigned char)B[i]] = true;
	}
	for(int i=0;i<lenA;i++)
	{
		if(!exist[(unsigned char)A[i]] )
		{
			printf("%c", A[i]);
		}
	}
	return 0;
}
