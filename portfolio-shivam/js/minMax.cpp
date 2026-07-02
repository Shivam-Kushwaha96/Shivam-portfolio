// Online C++ compiler to run C++ program online
#include<bits/stdc++.h>
using namespace std;

int getMin(int num[], int n){
    int min = INT_MAX;
    for(int i=0;i<n;i++){
        if(num[i]<min){
            min=num[i];
        }
    }
    return min;
}

int getMax(int num[],int n){
    int max = INT_MIN;
    for(int i=0;i<n;i++){
        if(num[i]>max){
            max=num[i];
        }
    }
    return max;

}
 
int main(){

int num[]={5,7,8,6,9};
int size=5;

cout<<"maximum value in array :"<<getMax(num,size)<<endl;
cout<<"minimum value in array :"<<getMin(num,size)<<endl;
return 0;
}
