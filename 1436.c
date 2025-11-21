#include <stdio.h>
#include <string.h>
int main(){
    int N;
    scanf("%d", &N);

    int count = 0;
    int num = 0;
    char str[20];

    while (1){
        num++;

        sprintf(str, "%d", num);

        if (strstr(str, "666") != NULL){
            count++;
            if (count == N){
                printf("%d\n", num);
                break;
            }
        }
    }
}
