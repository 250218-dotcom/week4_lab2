#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;
int main() {
    int n = rand();
    string s, g;
    cin>>s;
    cout<<n<<endl;
    if (n%2==0&&s=="Even") {
        cout<<"True \n";
    }
    else if (n%2!=0&&s=="Odd") {
        cout<<"True \n";
    }
    else {
        cout<<"False \n";

    }
    return 0;

}