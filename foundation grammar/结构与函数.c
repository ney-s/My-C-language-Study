// 结构和函数
// 例子: int number0fDays(struct date d)
// 整个结构可以作为参数的值传入函数
// 这时候是在函数内部新建一个结构变量，并复制调用者的结构的值
// 也可以返回一个结构
// 这与数组不同
#include <stdio.h>
#include <stdbool.h>
struct date{
	int month;
	int day;
	int year;
};
bool isLeap(struct date d);
int number0fDays(struct date d);

int main(int argc, char const *argv[])
{
	struct date today, tomorrow;
	
	printf("Enter today's date(mm,dd,yyyy):");
	scanf("%i %i %i", &today.month, &today.day, &today.year);
	
	if(today.day!=number0fDays(today)){
		tomorrow.day = today.day+1;
		tomorrow.month = today.month;
		tomorrow.year = today.year;
	}else if(today.month == 12){
		tomorrow.day = 1;
		tomorrow.month = 1;
		tomorrow.year = today.year+1;	
	}else{
		tomorrow.day = 1;
		tomorrow.month = today.month+1;
		tomorrow.year = today.year;
	}
	printf("Tomorrow's date is %i-%i-%i,\n", tomorrow.month, tomorrow.day, tomorrow.year);
	
	return 0;
}

int number0fDays(struct date d)
{
	int days;
	
	const int dayspermonth[12]={31,28,31,30,31,30,31,31,30,31,30,31};
	
	if(d.month = 2 && isLeap(d)){
		days = 29;
	}else{
		days = dayspermonth[d.month-1];
	}
	return days;
}

bool isLeap(struct date d)
{
	bool leap = false;
	if((d.year%4 == 0 && d.year!=0) || d.year %400 == 0){
		leap = true;
	}
	return leap;
}
