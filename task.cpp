#include <iostream>

using namespace std;

int main() {
    const int N = 9;
    int a[N][N];
    unsigned int seed = 12345;
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            seed = seed * 1103515245 + 12345;
            a[i][j] = (seed % 101);
        }
    }

    int S1 = 0, S2 = 0, S3 = 0, S4 = 0;
    int c = 4;

    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {

            if (i == 0 || i == N - 1 || j == 0 || j == N - 1)
                S1 += a[i][j];

            if (i == j || i + j == N - 1)
                S2 += a[i][j];

            int di = i - c; if (di < 0) di = -di;
            int dj = j - c; if (dj < 0) dj = -dj;
            if (di + dj <= c)
                S3 += a[i][j];

            if ((i <= c && j >= c - i && j <= c + i) ||
                (i > c && j >= i - c && j <= (N - 1) - (i - c)))
                S4 += a[i][j];
        }
    }
    cout << S1 << endl;
    cout << S2 << endl;
    cout << S3 << endl;
    cout << S4 << endl;

    return 0;
}