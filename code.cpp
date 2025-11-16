#include<iostream>
using namespace std ;
int main (){
    int n;
    cout<<"enter the no of rows/columns";
    cin>>n;
    int arr [n][n];
    for (int i=0;i<n;i++){ // rows
        for (int j=0;j<n;j++){ //columns
            cin>>arr[i][j];
        }
    }
    //transpose
    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=n-1;j++){
            arr[i][j]=arr[j][i];
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    //reversing each row
    for(int k=0;k<=n-1;k++){
    int a=0;
    int b=n-1;
        while(a<=b){
            int temp=arr[k][a];
            arr[k][a]=arr[k][b];
            arr[k][a]=temp;
        a++;
        b--;
        }
    }
        for (int i=0;i<n;i++){ // rows
            for (int j=0;j<n;j++){ //columns
                cout<<arr[i][j]<<" ";
            }
            cout<<endl;
        }
}