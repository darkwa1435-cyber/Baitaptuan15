#include<iostream>
using namespace std;
const int N = 11;
const char* tinh[N] = {"Ha Noi","Thai Nguyen","Bac Ninh", "Bac Giang", "Uong Bi", "Hai Phong",
                       "Hai Duong", "Hung Yen", "Phu Ly", "Hoa Binh", "Son Tay"};
struct node {
    int so;
    node* link;
};
struct queue {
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
struct list {
    node* head[N];
    void init(){
        for (int i =0; i < N; i++){
            head[i] = nullptr;
        }
    }
    void add(int u, int v){
        node* newnode = new node;
        newnode -> so = v;
        newnode -> link = head[u];
        head[u] = newnode;
    }
    void addroad(int u, int v){
        add(u,v);
        add(v,u);
    }
    void BFS(int first){
        bool visited[N];
        for (int i=0;i<N;i++){
            visited[i] = false;
        }
        queue q;
        q.init();
        visited[first]=true;
        q.add(first);
        cout << "BFS: ";
        while(!q.empty()){
            int u = q.remove();
            cout << tinh[u] << "->";
            node* temp = head[u];
            while(temp != nullptr){
                int v = temp->so;
                if(!visited[v]){
                    visited[v] = true;
                    q.add(v);
                }
                temp=temp->link;
            }
        }
        cout << endl;
    }
};
int main(){
    list danhsach;
    danhsach.init();
    
    danhsach.addroad(0,1);
    danhsach.addroad(0,2);
    danhsach.addroad(0,6);
    danhsach.addroad(0,8);
    danhsach.addroad(0,9);
    danhsach.addroad(0,10);
    danhsach.addroad(2,3);
    danhsach.addroad(2,4);
    danhsach.addroad(3,4);
    danhsach.addroad(4,5);
    danhsach.addroad(6,5);
    danhsach.addroad(6,7);
    danhsach.addroad(8,7);
    
    danhsach.BFS(0);
    return 0;
}
