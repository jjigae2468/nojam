#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    scanf("%d", &t);
    int x1, y1, r1, x2, y2, r2; //math라이브러리에 x1, y1이라는 변수가 있어서 전역에다가 선언하면 컴파일에러남
    int meet;
    for (int i = 0; i < t; i++){
        scanf("%d%d%d%d%d%d", &x1, &y1, &r1, &x2, &y2, &r2);
        long long distance = pow((x2-x1), 2) + pow((y2-y1),2);
        long long plus = pow(r1 + r2, 2);
        long long minus = pow(r1- r2, 2);
        if (distance == 0 && minus == 0) meet = -1;
        else if (distance > plus) meet = 0;
        else if (distance == plus) meet = 1;
        else if (distance < plus){
            if (distance < minus) meet = 0;
            else if (distance == minus) meet = 1;
            else meet = 2;
        }
        printf("%d\n", meet);
    }
    return 0;
}
