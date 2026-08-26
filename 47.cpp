#include<iostream>
using namespace std;
void reverse(string& str,int i){
    if(i>=str.size()/2) return ;
    swap(str[i],str[str.size()-1-i]);
    i++;
    reverse(str,i);
}


int main(){
   string str="ayush";
  reverse(str,0);
  cout<<str<<endl;
return 0;}