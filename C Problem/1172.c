/*
문제 이름 : 세 수 정렬하기
문제 번호 : 1172

세 수를 오름차순으로 정렬하려고 한다. (낮은 숫자 -> 높은 숫자)
예)
5 8 2 ====> 2 5 8 로 출력

입력 {
    세 정수가 입력된다
} 

출력 {
    낮은 숫자 부터 출력된다.
}
*/

#include <stdio.h>
int main(){
    int a, b, c, temp;
    scanf("%d %d %d", &a, &b, &c);

    if( a > b ){
        temp = b;
        b = a;
        a = temp;
    }

    if( a > c ){
        temp = a;
        a = c;
        c = temp;
    }

    if( b > c ){
        temp = b;
        b = c;
        c = temp;
    }

    printf("%d %d %d", a, b, c);

    return 0;

}