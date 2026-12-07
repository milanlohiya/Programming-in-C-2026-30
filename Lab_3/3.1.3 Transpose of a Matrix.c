#include <stdio.h>

int main() {
	int n,i,j,aa[5][5];
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			scanf("%d",&aa[i][j]);
		}
	}
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			printf("%d ",aa[j][i]);
		}
		printf("\n");
	}

	return 0;
}
