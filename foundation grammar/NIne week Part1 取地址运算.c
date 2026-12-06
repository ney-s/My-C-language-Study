#include <stdio.h>
int main(void)
{
	int i = 0;
	int p;
	p = (int)&i;
	printf("0x%p\n", &i);
	printf("0x%x\n", p);
	printf("%lu\n", sizeof(int));
	printf("%lu\n", sizeof(&i));
	
	int a[5];
	printf("%p\n", &a);
	printf("%p\n", a);
	printf("%p\n", &a[0]);
	printf("%p\n", &a[1]);
	
	return 0;
}
