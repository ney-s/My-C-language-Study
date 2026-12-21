// 声明结构类型
#include <stdio.h>

struct date{
	int month;
	int day;
	int year;
};
int main(int argc, char const *argv[])
{
	struct date today;
	
	today.month = 12;
	today.day = 21;
	today.year = 2026;
	
	printf("Today's date is %i-%i-%i.\n",
	today.year, today.month, today.day);
	
	return 0;
	
}
