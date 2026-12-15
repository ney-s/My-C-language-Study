#include <stdio.h>

int main(void)
{
	char word[8];
	scanf("%3s", word);
	printf("%s##\n", word);
	
	// 空字符串
	char buffer[100]="";
	// 这是一个空字符串，buffer[0]=="\0";但是他是有效的，这个数组的长度是1
	return 0;
	
}

// scanf读入一个单词(到空格，Tab，回车为止)
// 但是scanf是不安全的，因为不知道要读入的内容的长度
// 安全的输入
// scanf的%和s之间的数字表示最多允许读入的字符的数量，这个数量应该比数组的大小小1
