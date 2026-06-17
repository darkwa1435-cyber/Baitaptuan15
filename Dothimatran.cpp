#include<iostream>
using namespace std;
const int N =11;
const char* tinh[N] = {"Ha Noi","Thai Nguyen","Bac Ninh", "Bac Giang", "Uong Bi", "Hai Phong", "Hai Duong", "Hung Yen", "Phu Ly", "Hoa Binh", "Son Tay"};
struct queue{
    int data[N + 1];
    int first;
    int last;
    void init(){
        first = 0;
        last = 0;
    }
    bool empty(){
        return first == last;
    }
     void add (int value){
    data[last] = value;
    last ++;
    }
    int remove(){
    int firstvalue = data[first];
    first ++;
    return firstvalue;
    }
};
struct matrix {
    int matran[N][N];
    void init(){
        for (int i = 0; i< N; i++){
            for (int j = 0; j < N; j++){
                matran[i][j] = 0;
            }
        }
    }
    void addroad(int u, int v){
        matran[u][v] = 1;
        matran[v][u] = 1;
    }
    void BFS(int x){
        bool visited[N];
        for (int i = 0; i < N; i++){
            visited[i] = false;
        }
        queue q;
        q.init();
        visited[x] = true;
        q.add(x);
        cout << "BFS: " ;
        while (!q.empty()){
            int u = q.remove();
            cout << tinh[u] << " -> ";
            for (int v = 0; v < N; v++){
                if (matran[u][v] == 1 && !visited[v]){
                    visited[v] = true;
                    q.add(v);
                }
            }
        }
        cout << endl;
    }
};
struct duongdi {
    int u;
    int v;
};
int main (){
    const int sum = 13;
    duongdi soduong[sum] = {
        {0,1},{0,2},{0,6},{0,8},{0,9},
        {0,10},{2,3},{2,4},{3,4},{4,5},
        {6,5},{6,7},{8,7}
    };
    matrix matranduong;
    matranduong.init();
    for (int i = 0; i < sum; i++){
        matranduong.addroad(soduong[i].u,soduong[i].v);
    }
    matranduong.BFS(0);
    cout << " ";
    return 0;
}

