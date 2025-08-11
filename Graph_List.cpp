#include<iostream>
#include<vector>
using namespace std;
void addedge(vector<int> graph[],int source,int destination){
graph[source].push_back(destination);
graph[destination].push_back(source);
}
void printgraph(vector<int> graph[]){
for(int i=0;i<5;i++){
        cout<<"source: "<<i<<" to";
    for(int j:graph[i]){
        cout<<" -> "<<j;
    }
    cout<<endl;
}
}
int main(){

vector<int> graph[5];
addedge(graph,0,1);
addedge(graph,1,2);
addedge(graph,0,2);
addedge(graph,3,2);
addedge(graph,4,1);
addedge(graph,1,3);
addedge(graph,3,4);
printgraph(graph);
return 0;
}

