#include <iostream>
using namespace std;
int main() {
    int a, b;
    cin>>a;
    if (a>0) {
        b=1;
    }
    else if (a<0){
        b=0;

    }
    else {
        b=-1;
    }
    switch(b) {
        case 1:
            cout<<"Positive Number"<<endl;
            break;
        case -1:
            cout<<"Negative Number"<<endl;
            break;
        case 0:
            cout<<"Zero"<<endl;

    }
}