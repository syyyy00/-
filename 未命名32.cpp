#include <stdio.h>
#include<string.h>
#include<stdbool.h>
int main()
{
	int N;
	scanf("%d",&N);
	int i,j,k;
	int cha;//现在的数 ,要查询放数 
	bool exist[100000]={false};
	for (i = 0; i < N; i++) {
        scanf("%d", &k);
        int id[1000]; 
        
        for (j = 0; j < k; j++) {
            scanf("%d", &id[j]); 
        }
        if (k > 1) {
            for (j = 0; j < k; j++) {
                exist[id[j]] = true;
            }
        }
}
int M;
int count=0;
    scanf("%d", &M);
    for (i = 0; i < M; i++) {
        scanf("%d", &cha);
        if (!exist[cha]) {
            // 控制空格
            if (count > 0) {
                printf(" ");
            }
            printf("%05d", cha);
            count++;
            exist[cha] = true; //去重 
            } 
    } 
    if (count == 0) {
        printf("No one is handsome");
    }
    
    printf("\n");
    return 0;
}
