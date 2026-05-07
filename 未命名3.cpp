#include<stdio.h>
#include<string.h>
#define MAX_LEN=1000
int main()
{
	char s[MAX_LEN];
	char clip[MAX_LEN];
	char p1[10],p2[10];
	int n;
	scanf("%s %d",&s,&n);
	while(n--)
	{
		int st,ed;
		scanf("%d %d %s %s", &st, &ed, p1, p2);
		int len_cut=ed-st+1;
		strncpy(clip,s+st-1,len_cut);//s指向st位置的下标
		 clip[len_cut]='\0';
		 strcpy(s + st - 1, s + ed);
	}
}
