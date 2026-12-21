#include<iostream>
using namespace std;
int main(){
    int arr[5]={4,6,7,9,11};
    cout<<"Orignal array is:"<<endl;
    for(int i=0;i<5;i++)
    {
        cout<<arr[i]<<" ";
        
    }
    cout<<endl;
    cout<<"Reversed Array is:"<<endl;
    for(int i=4;i>=0;i--)
    {
        cout<<arr[i]<<" ";

    }
return 0;   
}