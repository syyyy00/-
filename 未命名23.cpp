#include <stdio.h>
#include <string.h>

int main() {
    char str[1005]; // 题目说不超过1000个字符，留一点余量
    
    // 1. 读取整行输入，包括空格
    // gets() 虽然不安全但在老式OJ常用，这里用 fgets 更标准
    // 注意：fgets 会把回车也读进去，不过不影响本题逻辑
    if (fgets(str, sizeof(str), stdin) != NULL) {
        
        int len = strlen(str);
        int count = 0; // 用来记录连续 '6' 的个数
        
        for (int i = 0; i < len; i++) {
            if (str[i] == '6') {
                // 如果是 '6'，计数器加 1
                count++;
            } else {
                // 如果不是 '6'，说明连续的 '6' 断了
                // 先处理刚才积累的 '6'
                if (count > 0) {
                    if (count > 9) {
                        printf("27");
                    } else if (count > 3) {
                        printf("9");
                    } else {
                        // 3个及以下，原样输出
                        for (int j = 0; j < count; j++) {
                            printf("6");
                        }
                    }
                    // 处理完后，计数器归零
                    count = 0;
                }
                // 输出当前的非 '6' 字符
                printf("%c", str[i]);
            }
        }
        
        // 2. 特殊情况处理：如果字符串是以 '6' 结尾的
        // 循环结束时，最后一段 '6' 还没被处理（因为没遇到非 '6' 字符触发）
        if (count > 0) {
            if (count > 9) {
                printf("27");
            } else if (count > 3) {
                printf("9");
            } else {
                for (int j = 0; j < count; j++) {
                    printf("6");
                }
            }
        }
    }
    
    return 0;
}
