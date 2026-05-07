#include <stdio.h>

int main() {
    int birth_year, n;
    scanf("%d %d", &birth_year, &n);
    int current_year = birth_year;
	while (1) {
        // 1. 提取当前年份的4个数字
        int d1 = current_year / 1000;        // 千位
        int d2 = (current_year / 100) % 10;  // 百位
        int d3 = (current_year / 10) % 10;   // 十位
        int d4 = current_year % 10;
	    int used[10]={0};
	    int distinct_count = 0;//计时器 

        int digits[] = {d1, d2, d3, d4};
        for (int i = 0; i < 4; i++) {
            if (used[digits[i]] == 0) {
                used[digits[i]] = 1;
                distinct_count++;
            }
        }
        if (distinct_count == n) 
        {
        	int age = current_year - birth_year;
            printf("%d %04d\n", age, current_year);
            break;
		 } 
		 current_year++; 
}
} 
