// strcpy
// char *strcpy(char *restrict dst, const char *restrict src)
// 把src字符串拷贝到dst
// restrict表明src和dst不重叠
// 返回dst
// 为了能链起代码来
// 但是strcpy有安全问题，所以用strncpy函数
#include <stdio.h>
#include <string.h>

char *mycopy(char *dst, const char *src)
{
	char *ret = dst;
	while(*src){
		*dst++ = *src++;
	}
	*dst = '\0';
	
	return ret;
}
int main(int argc, char const *argcv[])
{
	char *s1 = "abc";
	char *s2 = "abc";
	strcpy(s1,s2);
	
	return 0;
	
}
