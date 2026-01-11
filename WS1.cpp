#include <stdio.h>
int main() {
    int a,b,c,d;
    int a1,a2,a3,a4;
    scanf("%d %d %d %d", &a, &b, &c, &d);
    a1 = (a > b) ? a : b;
    a2 = (a > b) ? b : a;
    a3 = (c > a1) ? c : a1;
    a4 = (c > a1) ? a1 : ((c > a2) ? c :a2);
    a1 = (d > a3) ? d : a3;
    a2 = (d > a3) ? a3 : ((d > a4) ? d : a4);
    printf("%d\n", a2);
}
