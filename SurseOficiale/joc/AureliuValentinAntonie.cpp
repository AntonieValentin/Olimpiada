// Antonie Aureliu Valentin, Facultatea de Automatica si Calculatoare, UNSTPB
#include <bits/stdc++.h>

using namespace std;

ifstream fin("joc.in");
ofstream fout("joc.out");


int n, v[1000001], q, start, Max[1000001];

int main(){
    fin>>n>>q;
    for (int i = 1; i <= n; i++){
        fin >> v[i];
    }
    Max[n] = v[n];
    for (int i = n - 1; i >= 1; i--){
        Max[i] = max(v[i], Max[i+1]);
    }
    while(q--){
        fin>>start;
        if (start != n && Max[start+1] >= v[start])
            fout << "NU\n";
        else
            fout << "DA\n";
    }
}