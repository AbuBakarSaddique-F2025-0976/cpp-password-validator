#include <iostream>
using namespace std;
int main(){
string password;
while(true){
cout<<" enter your password\n";
cin>>password;
if(password=="jutt"){
    cout<<"oh your password is correct";
break;
    
}
else{
    cout<<"your password is incorrect.......";
}
}
return 0;
}