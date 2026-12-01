#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
typedef struct
{
	char b;
	char d;
	int c;
	double a;
}A;
typedef union
{
	int moneyi;
	double moneyd;
	char moneyc;
}B;
int main()
{
	A obj;
	printf("%zu\n", sizeof(obj));
	B money;
	money.moneyi = 100;
	money.moneyd = 100.0;
	strcpy(&money.moneyc, "100");
	printf("%d\n", money.moneyi);
	printf("%lf\n", money.moneyd);
	printf("%s\n", &money.moneyc);
	printf("%zu\n", sizeof(money));
	printf("%p\n", &money.moneyi);
}