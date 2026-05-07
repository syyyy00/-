#include <stdio.h>
#include<string.h>
struct Student//学会定义一个 结构体，把个人信息进行打包 
{
	char a[17];
	int sj;
	int ks;
};
int main()
{
	int N;
	scanf("%d",&N);
	int i;
	int M;
	struct Student stus[1005];//调用 
	for(i=0;i<N;i++)
	{
		scanf("%s %d %d",stus[i].a,&stus[i].sj,&stus[i].ks);}//注意如何使用 
  scanf("%d",&M);
 for(i=1;i<=M;i++)
 {
 	int x;
 	scanf("%d",&x);
 	for(int j=0;j<N;j++)
 	{
	 
 	if(x==stus[j].sj)
 	{
 		printf("%s %d\n",stus[j].a, stus[j].ks);
	 }
}
 }
return 0;
}//scanf()如果在for循环里面输入一个数，最后保存的是那个数，要用一个数组来储存这些值
 
