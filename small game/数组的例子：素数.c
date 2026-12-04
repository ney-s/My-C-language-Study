// 数组的例子：素数
#include <stdio.h>
//int isPrime(int x, int KnownPrime[], int number0fknownPrimes);
//
//int main(void)
//{
//	const int number = 100;
//	int prime[number] = {2};
//	int count = 1;
//	int i = 3;
//	
//	while(count<number){
//		if(isPrime(i, prime, count)){
//			prime[count++] = i;
//		}
//		i++;
//	}
//	for(i=0;i<number;i++){
//		printf("%d", prime[i]);
//		if(i+1 % 5){
//			printf("\t");
//		}else{
//			printf("\n");
//		}
//	}
//	return 0;
//	
//}
//
//int isPrime(int x, int KnownPrime[], int number0fknownPrimes)
//{
//	int ret = 1;
//	int i;
//	for(i=0;i<number0fknownPrimes;i++){
//		if(x % KnownPrime[i] == 0){
//			ret = 0;
//			break;
//		}
//	}
//	return ret;
//}

int main(void)
{
	const int maxNumber = 25;
	int isPrime[maxNumber];
	int i;
	int x;
	for(i=0;i<maxNumber;i++){
		isPrime[i] = 1;
	}
	
	// Test
	for(x=2;x<maxNumber;x++){
		if(isPrime[x]){
			for(i=2;i*x<maxNumber;i++){
				isPrime[i*x]=0;
			}
		}
		// For test
//		printf("%d\t", x);
//		for(i=2;i<maxNumber;i++){
//			printf("%d\t", isPrime[i]);
//		}
//		printf("\n");
		// For test
	}
	for(i=2;i<maxNumber;i++){
		if(isPrime[i]){
			printf("%d\t", i);
		}
	}
	printf("\n");
	
	return 0;
}

// 构造素数表
// 1.令x=2
// 2.将x的倍数的数标记为非素数
// 3.令x为下一个没有被标记为非素数的数，重复第二步，直到所有数都已经尝试完毕

// 伪代码
// 欲构造n以内的素数表
// 1.开辟prime[n]，初始化其所有元素为1，prime[x]为1表示x为素数
// 2.令x=2
// 3.如果x是素数，则对于(i=2;x*i<n;i++)令prime[i*x]=0     即不是素数
// 4.令x++,如果x<n;重复第三步,否则结束
