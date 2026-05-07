#include<stdio.h>
int main()
{
	int N;
	scanf("%d",&N);
	int i;
	int j;
	char a[19];
	int sum=0;
	int z=0;
	int all_ok = 1;
	char check_code[11] = {'1', '0', 'X', '9', '8', '7', '6', '5', '4', '3', '2'};
	int w[17]={7,9,10,5,8,4,2,1,6,3,7,9,10,5,8,4,2};
	for(i=0;i<N;i++)
	{
		scanf("%s",a);
		int sum=0;
		for(j=0;j<17;j++)
		{
		
		if (a[j] < '0' || a[j] > '9') {
			printf("%s\n",a);
			all_ok = 0;
                break;
            }
		sum+=(a[j]-'0')*w[j];}
		z=sum%11;
		char real_code = check_code[z];
		if (real_code != a[17])
		{
				printf("%s\n",a);
				all_ok = 0;
		}
		
	
	}
	if(all_ok = 1) {
        printf("All passed\n");
    }
	
	return 0;
}
