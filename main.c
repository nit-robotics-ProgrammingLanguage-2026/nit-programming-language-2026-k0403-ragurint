#include <stdio.h>

int main(void) {
    int d;            //入力
    double result;    //計算結果

    scanf("%d", &d);  //整数を入力

    result = d * 1.08;  //1.08倍する

    printf("%d\n", (int)result);  //int型に変換して表示

    return 0;
}