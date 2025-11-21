#include<bits/stdc++.h>

using namespace std;

int a[1000010];
priority_queue<int> PQ; //PQ를 heap으로 선언
int n;

int main() {
    scanf("%d",&n);
    for(int i = 1 ; i <= n ; i++) {
        scanf("%d",&a[i]);
    }
    for(int i = 1 ; i <= n ; i++) {
        PQ.push(a[i]);
    }
    for(int i = n ; i >= 1 ; i--) {
        a[i] = PQ.top();
        PQ.pop();
    }
    for(int i = 1 ; i <= n ; i++) {
        printf("%d ",a[i]);
    }
}