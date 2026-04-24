/*Program to count the number of Vertices are reachable*/
#include<stdio.h>

struct queue
{
	int el[15],front,rear;
}q;

int n,v[20],a[15][15],f=0;

int main()
{
	int i,j,s;
	q.front=q.rear=0;
	printf("Enter the number of vertices\n");
	scanf("%d",&n);
	printf("Enter the ajacency matrix of the graph\n");
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
			scanf("%d",&a[i][j]);
	}
	for(i=1;i<=n;i++)
		v[i]=0;
	printf("Enter the starting vertex\n");       
	scanf("%d",&s);
	bfs(s);
	if(f==0)
		printf("No nodes are reachable from %d",s);
		printf("\n\n");
	return 0;
}

int bfs(int k){
	int m;
	printf("Nodes reachable from %d are:",k);
	v[k]=1;
	addq(k);
	while(!qempty())
	{
		k=frontq();
		for(m=1;m<=n;m++)
		{
			if((a[k][m]==1)&&(v[m]==0))
			{
				printf("%d\t",m);
				v[m]=1;
				f=1;
				addq(m);
			}
		}
		removeq();
	}
	printf("\n");
}

int addq(int x)
{
	q.el[(q.rear++)]=x;
}

int removeq()
{
	(q.front)++;
}

int qempty()
{
	if(q.front==q.rear)
		return 1;
	else
		return 0;
}

int frontq()
{
	return(q.el[q.front]);
}
