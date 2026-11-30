#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
struct message
{
	char phone[100];
	char email[100];
};
typedef struct
{
	char name[100];
	int age;
	struct message msg;
}A;
void method(A* p);
int main()
{
	A stu = { "abc",24,{ "123456789","124358qq.com" } };
	strcpy(stu.name, "abc");
	strcpy(stu.msg.email, "abcqq.com");
	strcpy(stu.msg.phone, "123456789");
	stu.age = 24;
	printf("%s %d %s %s\n", stu.name, stu.age, stu.msg.email, stu.msg.phone);
	method(&stu);
	printf("%s %d %s %s\n", stu.name, stu.age, stu.msg.email, stu.msg.phone);
}
void method(A* p)
{
	scanf_s("%s %d %s %s", p->name, 100, &(p->age), p->msg.email,100, p->msg.phone,100);
}