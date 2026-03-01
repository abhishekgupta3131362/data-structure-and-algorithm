#include<stdio.h> 
#include<conio.h>
#include<string.h> 
int main()
{ 
char str1[555]="abhishek gupta";

printf("enter the name of string :");
gets(str1);
strrev(str1);
printf("reverse string name is :%s",str1);
return 0;
}  