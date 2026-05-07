#include<stdio.h>
int main()
{
	char a;
	int N;
	char b[100][100];
	scanf("%c %d",&a,&N);
	int i;
	int j;
	int same=1;
	for(i=0;i<N;i++)
	{
		for(j=0;j<N;j++)
		{
		scanf(" %c",&b[i][j]);
	}
	}
	for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (b[i][j] != b[N - 1 - i][N - 1 - j]) {
                same = 0; 
                break;
            }
        }
    }
    if (same == 1) {
        printf("bu yong dao le\n");
    }

	for(i=N-1;i>=0;i--)
	{
		for(j=N-1;j>=0;j--)
		{
			if (b[i][j] == '@') {
                printf("%c", a); // 遇到 @ 输出替换字符
            } else {
                printf(" ");     // 遇到空格 输出空格
            }
		}
		printf("\n");
	}
		return 0;
	
}
