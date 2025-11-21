#include <bits/stdc++.h>
using namespace std;
#define SIZE 10

priority_queue<int> PQ;
int a[SIZE] = {0};

int main(){
    for (int i = 0; i < SIZE; i++){
        a[i] = 10 -i;
    }

    for (int i = 0; i< SIZE; i++){
        PQ.push(a[i]);
    }
    
    for (int i = SIZE -1; i >= 0; i--){
        a[i] = PQ.top();
        PQ.pop();
    }

    for (int i = 0; i < SIZE; i++){
        printf("%d", a[i]);
    }
    
    return 0;
}   