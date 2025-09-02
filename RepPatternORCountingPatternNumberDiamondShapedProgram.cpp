#include <iostream>
using namespace std;
void RepPatternUpperFunc(int user_input)
{
    for (int i=1;i<=user_input;i++){
        for(int j=1;j<=user_input-i;j++){
            cout<<" ";
        }
        for(int k=1;k<=2*i-1;k++){
                cout<<k;
        }
    cout<<endl;
    }
}
void RepPatternLowerFunc(int user_input)
{
    for (int i=user_input-1;i>=1;i--){
        for(int j=1;j<=user_input-i;j++){
            cout<<" ";
        }
        for(int k=1;k<=2*i-1;k++){
                cout<<k;
        }
    cout<<endl;
    }
}
void PatternUpperFunc(int user_input)
{
    for (int i=1;i<=user_input;i++){
        for(int j=1;j<=user_input-i;j++){
            cout<<" ";
        }
        for(int k=1;k<=2*i-1;k++){
                cout<<i;
        }
    cout<<endl;
    }
}
void PatternLowerFunc(int user_input)
{
    for (int i=user_input-1;i>=1;i--){
        for(int j=1;j<=user_input-i;j++){
            cout<<" ";
        }
        for(int k=1;k<=2*i-1;k++){
                cout<<i;
        }
    cout<<endl;
    }
}
int main(){
    int user_input,user_input2;
    cout<<"Diamond Pattern Printer Program"<<endl;
    cout<<"--------------------------------"<<endl;
    cout<<"Enter the number of rows you want to take the pattern: ";
    cin>>user_input;
    if (user_input==1||user_input==0){
        cout<<"No Diamond Shape Possible"<<endl;
        return 0;
    }
    cout<<"Do you want the repeating number one (0) or counting number one (1): ";
    cin>>user_input2;
   if (user_input2>1){
       cout<<"Invalid Input";
   }
   else if (user_input2==0){
        PatternUpperFunc(user_input);
        PatternLowerFunc(user_input);
   }
    else{
        RepPatternUpperFunc(user_input);
        RepPatternLowerFunc(user_input);
    }
}