#include <stdio.h>
int main()
{
	int n,m;
	scanf("%d %d", &n, &m);
	int y,yue,dd,hh,mm,ss;
	int i;
	int bian;
	int grade;
	int best_grade[21];
	for(i = 0; i <= m; i++) {
        best_grade[i] = -1;
    }

	for(i=0;i<n;i++)
	{
		scanf("%d-%d-%d %d:%d:%d %d %d",&y,&yue,&dd,&hh,&mm,&ss,&bian,&grade);
	
		  if(grade > best_grade[bian]) {
		  
            best_grade[bian]=grade;
             int wszbzwcrle = grade; 
            printf("%04d-%02d-%02d %02d:%02d:%02d %d %d\n",y,yue,dd,hh,mm,ss,bian,best_grade);
            
	}
	
}
return 0;
}
