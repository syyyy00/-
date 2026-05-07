#include <stdio.h>
#include <string.h>

int main() {
    // 1. 定义目标数组：注意大小要足够！
    // "Hello " 占 6 字节，"World!" 占 6 字节，加起来 12 字节，加上结尾 '\0'，至少需要 13
    char dest[20] = "Hello "; 
    char src[] = "World!";

    // 2. 拼接
    strcat(dest, src);

    // 3. 输出结果
    printf("%s\n", dest); // 输出: Hello World!

    return 0;
}
