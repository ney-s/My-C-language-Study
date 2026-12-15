// 字符串函数，头文件string.h
// strlen: size_t strlen(const char *s)
// 返回s的字符串长度(不包括后面的0)
#include <stdio.h>
#include <string.h>

// strlen怎么实现的
size_t mylen (const char *s)
{
	int cnt = 0;
	int idx = 0;
	while(s[idx]!='\0'){
		idx++;
		cnt++;
	}
	return cnt;
}
int main(int argc, char const *argv[])
{
	char line[] = "Hello";
	printf("strlen=%lu\n", strlen(line));
	printf("strlen=%lu\n", mylen(line));
	printf("sizeof=%lu\n ", sizeof(line));
	

	return 0;
}
