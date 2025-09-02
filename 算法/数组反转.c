#include <string.h>
#include<stdio.h>
int main()
{
	int a1=0,i,itemp;
	char a[1000];
	scanf("%s",&a);
	a1=strlen(a);
	 for(i=0;i<a1/2;i++)
  {
    itemp = a[i];
    a[i] = a[a1-1-i];
    a[a1-1-i] = itemp;
  }
	printf("%s",a);
	
	return 0;
}
