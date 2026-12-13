#include<iostream>
using namespace std;
int main(){
	int arr[5];
	cout<<"enter 5 integers";	
	for(int i=1; i<=4;i++){
	cin>>arr[i];
}
for(int i=4; i>=0;i--){
	cout<<arr[i]<<" ";
}
	return 0;
}
