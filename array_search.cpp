#include<iostream>
using namespace std;
int main(){
    int arr[5]={3,64,87,32,89};
    int key=87;
    bool found=false;
    int index=-1;
    for(int i=0;i<5;i++){
        if(key==arr[i]){
            found=true;
            index=i;
            break;
        }
    }
    if(found){
        cout<<"Key "<<arr[index]<<" found at index:"<<index<<endl;
    }
    else{
        cout<<"Key not found"<<endl;
    }
    return 0;
}
