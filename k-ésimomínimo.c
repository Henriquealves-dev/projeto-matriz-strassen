#include <stdio.h>

void troca(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int particiona(int A[], int p, int r){

    int x = A[r];
    int i = p-1;

    for(int j=p;j<r;j++){
        if(A[j] <= x){
            i++;
            troca(&A[i], &A[j]);
        }
    }

    troca(&A[i+1], &A[r]);

    return i+1;
}

int selectK(int A[], int p, int r, int k){

    if(p == r)
        return A[p];

    int q = particiona(A,p,r);
    int m = q - p + 1;

    if(k == m)
        return A[q];

    if(k < m)
        return selectK(A,p,q-1,k);
    else
        return selectK(A,q+1,r,k-m);
}

int main(){

    int A[] = {10,8,15,9,7,20,6,1,4,19};
    int n = 10;
    int k = 4;

    int resultado = selectK(A,0,n-1,k);

    printf("O %d-esimo menor elemento eh: %d\n",k,resultado);

    return 0;
}