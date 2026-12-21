// 字符串中找字符
// char *strchr(const char *s, int c)
// 在s这个字符串中找int c第一次出现的位置(从左往右数)返回指针
// char *strrchr(const char *s, int c)
// 表示从右往左数
// 如果返回NULL则表示没有找到
// strstr 表示在字符串中寻找一个字符的
// char *strstr(const char *s1, const char *s2)
// strcasestr  表示在寻找字符过程中忽略大小写
// char *strcasestr(const char *s1, const char *s2)

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int arg, char const *argv[])
{
	char s[] = "Hello";
	char *p = strchr(s, 'l');
	printf("%s\n", p);
	p = strchr(p+1, 'l');
	printf("%s\n", p);
	// 找到llo并把这个llo复制到另一个字符串去
	char *t = (char*)malloc(strlen(p)+1);
	strcpy(t,p);
	printf("%s\n", t);
	free(t);
	
	
	return 0;
}
