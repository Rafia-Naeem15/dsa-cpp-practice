#include<iostream>
using namespace std;
int main(){
    int arr[10]={3,5,2,9,7,6,4,65,87,19};
    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            if(arr[j]>arr[j+1]){
            swap(arr[j],arr[j+1]);
        }
    }
}
cout<<"Sorted Array(Ascending):";
        for(int j=0; j<10; j++){
            cout<<arr[j]<<" ";
    }
    cout<<endl;

for(int i=0;i<9;i++){
    for(int j=0;j<9;j++){
        if(arr[j]<arr[j+1]){
            swap(arr[j+1],arr[j]);
        }

    }
}
        cout<<"Sorted Array(Descending):";
        for(int j=0; j<10; j++){
            cout<<arr[j]<<" ";
    }
    return 0;
}
   