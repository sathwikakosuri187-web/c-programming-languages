#include<stdio.h>
#include<math.h>
int main()
{
	int n;
	printf("enter a number:");
	scanf("%d",&n);
	for (inti=-n+1;i<n;i++)
	{
		for (intj=-n+1;j<n;j++)
		{
			int max=abs(i)>abs(j)?abs(i):abs(j);
			printf("%d",max+1);
		}
		printf("/n");
	}
	return 0;
}
