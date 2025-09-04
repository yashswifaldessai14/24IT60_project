#include <iostream>
using namespace std;
int main(){
    int day;
    cout<<"Enter day num (1-3):";
    cin>>day;
    switch(day){
        case 1:
        cout<<"Sunday"<<endl;
        break;
        case 2:
        cout<<"Monday"<<endl;
        break;
        case 3:
        cout<<"Sunday"<<endl;
        break;
        default:
        cout<<"invalid day num!"<<endl;
    }
    return 0;
}