#include <bits/stdc++.h>
using namespace std;

// Random test generator for Stress.sh. Usage: ./gen <seed>
// Edit the body to print one small random test in the problem's input format.
int main(int argc, char *argv[]){
    mt19937 rng(atoi(argv[1]));

    int n = rng() % 8 + 1;
    cout << n << '\n';
    for(int i = 0; i < n; i++){
        cout << rng() % 10 + 1 << ' ';
    }
    cout << '\n';

    return 0;
}
