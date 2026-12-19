#include<stdio.h>
#include<string.h>
#include <stddef.h> // size_t 定义在这里

int main(void) {
    printf("size_t 占用字节数: %zu\n", sizeof(size_t)); // 输出 8 unsigned long

    char greeting[] = "Hello, C programmer!";
    printf("greeting length:%zu \n", strlen(greeting)); // 没有\0
    printf("greeting length:%zu \n", sizeof(greeting)); // 有\0
    char destination[50];
    char destination1[50];

    char source[] = "Some text to be copied.";
    strcpy(destination, source);
    strncpy(destination1, source, 10); // 只拷贝指定长度
    printf("source:%s \n", source);
    printf("destination:%s\n", destination);
    printf("destination1:%s\n", destination1);


    return 0;
}