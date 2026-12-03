#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
void method(int* p, int size);
void method1(int mum);
void method2(int* p, int size);
int main()
{
	int* p = (int*)malloc(25 * sizeof(int));
	printf("%p\n", p);
	int size = 25;
	if (p == NULL)
	{
		printf("Memory allocation failed\n");
		return 1;
	}
	method(p, size);
	method2(p, size);
	free(p);
	int mum = 1024 * 1024 * 1024;
	method1(mum);
	return 0;
}
void method(int* p, int size)
{
	for (int i = 0; i < size; i++)
	{
		printf("%d ", p[i]);
	}
	printf("\n");
}
void method1(int mum)
{
	int count = 0;
	while (1)
	{
		count++;
		int* p = (int*)malloc(mum);
		if (p == NULL)
		{
			printf("Memory allocation failed\n");
			break;
		}
		else
		{
			printf("%p %d\n", p, count);
			free(p);
		}
	}
}
void method2(int* p, int size)
{
	for (int i = 0; i < size; i++)
	{
		*(p + i) = (i + 1) * 10;
	}
	for (int i = 0; i < size; i++)
	{
		printf("%d ", *(p + i));
	}
}