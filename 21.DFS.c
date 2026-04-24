/*Program to Demonstrate DFS */
#include<stdio.h>
void DFS(int);
int G[10][10],visited[10],n;
void main()
{
	int i,j;
	
	while(1){
	printf("Enter the number of vertices: ");
	scanf("%d",&n);  //Reading number of vertices
	printf("\n Enter the adjacency matrix of the graph: ");
	
	for(i=1;i<=n;i++)
		for(j=1;j<=n;j++)
			scanf("%d",&G[i][j]);  //Read adjacency matrix
	
	for(i=1;i<=n;i++)
		visited[i]=0;  //Initially all vertices are unvisited
	printf("The order of DFS traversal is: ");
	DFS(1);		//Recursive function call
}
}

void DFS(int i)
{
	int j;
	
	printf("\n%d\n",i);
	visited[i]=1;
	for(j=1;j<=n;j++)
		if(!visited[j]&&G[i][j]==1)
			DFS(j);
}


