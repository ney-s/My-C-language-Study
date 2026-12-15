// strcmp
// int strcmp(const char *s1, const char *s2)
// 比较两个字符串，返回：
// 0: s1==s2
// 1: s1>s2
// -1:s2>s1
#include <stdio.h>
#include <string.h>

// strcmp怎么实现的
int mycmp(const char *s1, const char *s2)
{
	while(*s1==*s2 && *s1 != '\0'){
		s1++;
		s2++;
	}
	return *s1-*s2;
}
int main(int argc, char const *argv[])
{
	char *s1 = "abc";
	char *s2 = "abc";
	printf("%d\n", strcmp(s1,s2));
	printf("%d\n", mycmp(s1,s2));
	
	return 0;
}
