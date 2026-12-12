#include<bits/stdc++.h>
using namespace std;
vector<vector<double>>a;
vector<double>b;
vector<double>x;
int n;
void inverse(){
    vector<vector<double>> inv(n, vector<double>(n, 0));
    for(int i = 0; i < n; i++){
        inv[i][i] = 1;
    }
    for(int i = 0; i < n; i++){
        int maxR = i;
        for(int j = i+1; j < n; j++){
            if(fabs(a[j][i]) > fabs(a[maxR][i]))
                maxR = j;
            }
        swap(a[maxR], a[i]);
        swap(b[maxR], b[i]);
        swap(inv[maxR], inv[i]);
        if(abs(a[i][i]) < 1e-9){
            cout << "Inverse does not exist.";
            return;
        }
        double normalized = a[i][i];
        for(int k = 0; k < n; k++){
            a[i][k] = a[i][k]/normalized;
            inv[i][k] = inv[i][k]/normalized;
        }

        b[i] = b[i]/normalized;

        for(int j = 0; j < n; j++){
            if(i != j){
                double pivot = a[j][i];
                for(int k = 0; k < n; k++){
                    a[j][k] = a[j][k] - pivot * a[i][k];
                    inv[j][k] = inv[j][k] - pivot * inv[i][k];
                }
                b[j] = b[j] - pivot * b[i];
            }
        }
    }

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++)
            cout<<a[i][j]<<"\t";

        cout<<" | "<<b[i]<<endl;
    }

    cout<<"\nsolution: ";
    for(int i = 0; i < n; i++)
        cout<<b[i]<<" ";
    cout<<endl;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++)
            cout<<inv[i][j]<<"\t";

        cout<<endl;
    }
}
int main(){
    cin >>n;
    a=vector<vector<double>>(n, vector<double>(n,0));
    b=vector<double>(n,0);
    x=vector<double>(n,0);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>> a[i][j];
        }
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    cout<<"Inverse: "<<endl;
    inverse();
}

/*
3
5 2 1
1 4 2
1 2 5
12
15
20
*/
