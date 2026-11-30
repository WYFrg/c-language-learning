#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<time.h>
typedef struct
{
	char name[100];
	int count;
}A;
int main()
{
	A arr[4] = { { "A",0 },{ "B",0 },{ "C",0 },{ "D",0 } };
	srand(time(NULL));
	for (int i = 0;i < 80;i++)
	{
		int choose = rand() % 4;
		arr[choose].count++;
	}
	int max = arr[0].count;
	for(int i = 0;i < 4;i++)
	{
		A temp = arr[i];
		if (temp.count > max)
		{
			max = temp.count;
		}
	}
	printf("%d\n", max);
	for (int i = 0;i < 4;i++)
	{
		A temp = arr[i];
		printf("%s %d\n", temp.name, temp.count);
		break;
	}
}