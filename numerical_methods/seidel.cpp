#include<bits/stdc++.h>
using namespace std;
vector<vector<double>>a;
vector<double>b;
vector<double>x;
double tolerance= 0.000001;
int n;
bool isDiagonallyDominant() {
    for(int i = 0; i < n; i++) {
        double diagonal = abs(a[i][i]);
        double sum = 0;
        for(int j = 0; j < n; j++) {
            if(i != j) {
                sum += abs(a[i][j]);
            }
        }//j
        if(diagonal <= sum)   return false;
    }//i
    return true;
}
void GaussSeidel(){
    cout<< fixed << setprecision(6);
    int iteration= 1;
    double sum,temp;
    double maxError=100;
    while(maxError> tolerance){
            maxError=0;
            cout<<"Iteration = "<<iteration;
            for(int i=0; i<n; i++){
                sum=0;
                temp= x[i];
                for(int j=0; j<n ; j++){
                    if(i != j)  sum += a[i][j]*x[j];
                }//j
                x[i] =( b[i] - sum) / a[i][i];
                double error= abs(x[i] - temp);
                if(error > maxError) maxError=error;
                cout<<" x[" << i << "]  = "<< x[i] << "\t";
            }//i
            cout<<"Error ="<<maxError;
            cout<< endl;
            iteration++;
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
    if(!isDiagonallyDominant()) {
    cout << "Matrix is not diagonally dominant.";
    return 0;
    }
    cout << "Matrix is diagonally dominant.\n";
    cout<<"Applying Gauss Seidel we get: "<<endl;
    GaussSeidel();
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
