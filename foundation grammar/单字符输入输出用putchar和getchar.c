// putchar
// 向标准输出写一个字符
// 返回写了几个字符，EOF(-1)表示写失败
// getchar
// 向标准输入读入一个字符
// 返回类型是int是为了返回EOF(-1)
// windows ->ctrl-Z
// UNIX ->Ctrl-D
#include <stdio.h>

int main(int argc, char const *argv[])
{
	int ch;
	while((ch=getchar())!=EOF){
		putchar(ch);
	}
	printf("EOF\n");
	
	return 0;
}
