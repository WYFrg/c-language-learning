#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int* p = (int*)malloc(10 * sizeof(int));
	printf("%p\n", p);
	if (p == NULL)
	{
		printf("内存分配失败\n");
		return -1;
	}
	for (int i = 0; i < 10; i++)
	{
		*(p + i) = (i + 1) * 10;
	}
	for (int i = 0; i < 10; i++)
	{
		printf("%d \n", *(p + i));
	}
	for (int i = 0; i < 10; i++)
	{
		p[i] = (i + 1) * 10;
	}
	for (int i = 0; i < 10; i++)
	{
		printf("%d ", p[i]);
	}
	int* p1 = (int*)realloc(p, 20 * sizeof(int));
	if (p1 == NULL)
	{
		printf("内存重新分配失败\n");
		free(p);
		return -1;
	}
	p = p1;
	for (int i = 10; i < 20; i++)
	{
		p1[i] = (i + 1) * 10;
	}
	for (int i = 10; i < 20; i++)
	{
		printf("%d ", p1[i]);
	}
	free(p1);
	return 0;
}