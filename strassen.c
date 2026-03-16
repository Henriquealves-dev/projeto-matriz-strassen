#include <stdio.h>

void soma(int A[2][2], int B[2][2], int C[2][2]) {
    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            C[i][j] = A[i][j] + B[i][j];
}

void sub(int A[2][2], int B[2][2], int C[2][2]) {
    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            C[i][j] = A[i][j] - B[i][j];
}

void mult(int A[2][2], int B[2][2], int C[2][2]) {
    C[0][0] = A[0][0]*B[0][0];
    C[0][1] = A[0][0]*B[0][1];
    C[1][0] = A[1][0]*B[0][0];
    C[1][1] = A[1][0]*B[0][1];
}

int main() {

    int A[2][2] = {{1,2},{3,4}};
    int B[2][2] = {{5,6},{7,8}};
    int C[2][2];

    int P1,P2,P3,P4,P5,P6,P7;

    int a=A[0][0], b=A[0][1], c=A[1][0], d=A[1][1];
    int e=B[0][0], f=B[0][1], g=B[1][0], h=B[1][1];

    P1 = a*(f-h);
    P2 = (a+b)*h;
    P3 = (c+d)*e;
    P4 = d*(g-e);
    P5 = (a+d)*(e+h);
    P6 = (b-d)*(g+h);
    P7 = (a-c)*(e+f);

    C[0][0] = P5 + P4 - P2 + P6;
    C[0][1] = P1 + P2;
    C[1][0] = P3 + P4;
    C[1][1] = P5 + P1 - P3 + P7;

    printf("Resultado:\n");
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            printf("%d ",C[i][j]);
        }
        printf("\n");
    }

    return 0;
}