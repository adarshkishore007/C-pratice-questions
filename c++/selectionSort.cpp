#include<iostream>
using namespace std;

int main(){
    int i,j,indexMin,n,temp;
    cout<<"Enter the size of array\n";
    cin>>n;
    cout<<"Enter the elements\n";
    int arr[n];
    for (i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    
    for(i=0;i<n-1;i++){
        indexMin=i;
        for ( j = i+1; j <n ; j++)
        {
            if(arr[j]<arr[indexMin]){
                indexMin=j;
            }
        }
        temp=arr[i];
        arr[i]=arr[indexMin];
        arr[indexMin]=temp;
        
    }

    cout<<"Sorted Array : ";
    for (i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    

    return 0;
}