#include<Stdio.h>
#include<conio.h>


int main() {
    int a = 10, b = 20;

    printf("a && b : %s\n", ((a >10) && (b<2)) ? "true" : "false");
    printf("a || b : %s\n", (a || b) ? "true" : "false");
    printf("!(a == b) : %s\n", (!(a == b)) ? "true" : "false");

    return 0;
}
