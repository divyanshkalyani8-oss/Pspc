#include<stdio.h>
int main()
{
	int i,len=0;
	char st[100];
	printf("enter characters : \n");
	scanf("%s",st);
	for(i=0;st[i]!='\0';i++)
	{
		len++;
	}
	printf("length of string is %d",len);
    return 0 :
}
