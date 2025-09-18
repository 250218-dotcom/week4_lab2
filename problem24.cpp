#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    int n = rand() % 100;
    int a;
    cout<<n<<endl;

    cin>>a;
    if (a==n) {
        cout<<"100%"<<endl;
    }
    else if (a/10 == n/10) {
        cout<<"50%"<<endl;
    }
    else if (a%10 == n%10) {
        cout<<"50%"<<endl;
    }
    else {
        cout<<"0%"<<endl;
    }

}
