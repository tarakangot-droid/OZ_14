#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
using namespace std;

const int N = 10;
double x[N], y[N], A[N][N], B[N][N], C[N][N];
double tmp1[N], tmp2[N], tmp3[N];

void fill(double v[], int n) {
    for (int i = 0; i < n; i++) v[i] = rand() % 20 - 10;
}

void fillM(double m[][N], int n) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            m[i][j] = rand() % 20 - 10;
}

double dot(double a[], double b[], int n) {
    double s = 0;
    for (int i = 0; i < n; i++) s += a[i] * b[i];
    return s;
}

void mul(double m[][N], double v[], double res[], int n) {
    for (int i = 0; i < n; i++) {
        res[i] = 0;
        for (int j = 0; j < n; j++) res[i] += m[i][j] * v[j];
    }
}

int main() {
    srand(time(0));
    int k;
    cout << "k: ";
    cin >> k;

    fill(x, k);
    fill(y, k);
    fillM(A, k);
    fillM(B, k);
    fillM(C, k);

    mul(A, x, tmp1, k);  
    mul(B, y, tmp2, k);  
    mul(C, x, tmp3, k);  

    double num1 = dot(tmp1, tmp2, k);  
    double num2 = dot(tmp3, y, k);     
    double den = dot(x, tmp2, k);     

    cout << "Result: " << num1 + num2 / den;
    return 0;
}