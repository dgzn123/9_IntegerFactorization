#include <stdio.h>
#include <math.h>
int main(void) {
    //读取输入
    int x;
    scanf("%d",&x);
    //输出部分
    //循环读取x位数
    int n = 0;
    int
    t;
    t = x;
    while ( x > 0 ) {
        x /= 10;
        n++;
    }
    //列出
    int mask = pow ( 10, n-1 );         //算出位数
    printf("|");
    while ( mask > 0 ) {
        int d = t / mask;
        t %= mask;
        mask /= 10;
        printf("%d", d);                //输出
        if ( mask > 0 ) {
            printf("|");
        }
    }
    printf("|");
    return 0;
}
