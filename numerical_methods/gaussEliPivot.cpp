#include<bits/stdc++.h>
using namespace std;
vector<vector<double>>a;
vector<double>b;
vector<double>x;
int n;
void PrintUpperTriangular(){
    for(int i=0; i<n; i++){
        for(int j=0;j<n;j++){
            cout<<setw(10)<<a[i][j];
        }
        cout<< "\t|  "<< b[i] <<endl;
    }
}
void PrintSolution(){
    cout<<endl;
    for(int i=0; i<n; i++){
        cout<< x[i]<< "\t";
    }
}
bool ForwardElimination(){
    double pivot;
    for(int i=0; i<n;i++){
             int maxR = i;
        for(int j = i+1; j < n; j++){
             if(fabs(a[j][i]) > fabs(a[maxR][i]))
                maxR = j;
        }//j
        swap(a[maxR], a[i]);
        swap(b[maxR], b[i]);
        if(fabs(a[i][i]) < 1e-9){
            cout << "No non-zero pivot found.";
            return 0;
         }
        for(int j=i+1;j<n;j++){
            pivot=a[j][i]/ a[i][i];
            for(int k=0;k<n;k++){
                a[j][k] = a[j][k] -(pivot * a[i][k]);
            }//k
            b[j]= b[j] - b[i]*pivot;
        }//j
    }//i
    return 1;
}
void BackwardSubstitution(){
    double sum;
    for(int i=n-1; i>=0; i--){
        sum=0;
        for(int j=n-1; j>i; j--){
            sum += a[i][j] * x[j];
        }//j
        x[i]=(b[i]-sum )/a[i][i];
    }//i
}
void GaussElimination(){
      if(!ForwardElimination())
        return;
     PrintUpperTriangular();
     BackwardSubstitution();
     PrintSolution();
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
    cout<<"Applying Gauss elimination we get: "<<endl;
    GaussElimination();
}


/*
3
1 -3 1
2 -8 8
-6 3 -15
4
-2
9
*/
