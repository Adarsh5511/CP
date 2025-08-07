
#include<iostream>
#include<vector>
using namespace std;

int main() {
   
    
    int m;
    cin>>m;
    vector<int>eq;
    int k=m;
    while(k--)
    {
        for(int i=0;i<3;i++)
        {
            int no;
            cin>>no;
            eq.push_back(no);
        }
    }
    int val=0;
    int j=0;
    while(m--)
    {
        
        val=0;
         for(int i=j;i<eq.size();i+=3)
    {
       
         val+=eq[i];
    }
    
    
    j++;
    
    if(val!=0){
    cout<<"NO";
   return 0;}
    
    
        
    }
    
    
   
    
    cout<<"YES";
    return 0;
}