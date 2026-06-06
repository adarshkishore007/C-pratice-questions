#include<iostream>
using namespace std;

int main(){

    int s,i,j,key=0,n;
    cout<<"Enter the size of array\n";
    cin>>n;
    cout<<"Enter the elements\n";
    int arr[n];
    for(s=0;s<n;s++){
        cin>>arr[s];
    }

    for(i=1;i<n;i++){
        key=arr[i];
        j=i-1;
        while(j>=0 && key<arr[j]){
            arr[j+1]=arr[j];
            j--;
        }
    arr[j+1]=key;
    }

    cout<<"Sorted Array : ";
    for (i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    
    
    return 0;
}