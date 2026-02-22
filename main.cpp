#include <iostream>
using namespace std;
#define MAX 100

int adj[MAX][MAX];
int queue[MAX], front = 0, rear = -1;
int visited[MAX];

void enqueue(int v){
    queue[++rear]=v;
}

int dequeue(){
    return queue[front++];
}

bool isEmpty(){
    return front>rear;
}

void BFS(int start,int n){
    enqueue(start);
    visited[start]=1;

    cout<<"BFS Traversal: ";
    while(!isEmpty()){
        int u=dequeue();
        cout<<u<< " ";

        for(int v=0;v<n;v++){
            if(adj[u][v]==1&&visited[v]==0){
                enqueue(v);
                visited[v]=1;
            }
        }
    }
    cout<<endl;
}

int main(){
    int n,start;
    cout<<"Enter number of vertices: ";
    cin>>n;

    cout<<"Enter adjacency matrix:\n";
    for(int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            cin>>adj[i][j];
        }
    }

    cout<<"Enter starting vertex(0-" << n-1 << "): ";
    cin >>start;

    for(int i=0;i<n;i++) visited[i]=0;

    BFS(start,n);

    return 0;
}
