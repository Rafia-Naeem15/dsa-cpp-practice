#include<iostream>
using namespace std;
int main(){
    int arr[5]={45,76,34,87,30};
    int max=arr[0];
    int min=arr[0];

    for(int i=0;i<5;i++){
        if (arr[i]>max)
        max=arr[i];

    }
    for(int i=0;i<5;i++)
{
    if (arr[i]<min)
    min=arr[i];
}
    cout<<"Maximum number is:"<<max<<endl;
    cout<<"Minimum number is:"<<min<<endl;
    return 0;

}