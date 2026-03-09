#include<iostream>
using namespace std;

int main(){

int day;
cout<<"Enter days from 1 to 7 :";
cin>>day;

switch(day){
    case 1:
    cout<<"Monday";
    break;
    case 2:
    cout<<"tuesday";
    break;
    case 3:
    cout<<"wednesday";
    break;
    case 4:
    cout<<"thursday";
    break;
    case 5:
    cout<<"friday";
    break;
    case 6:
    cout<<"saturday";
    break;
    case 7:
    cout<<"sunday";
    break;

default :
 cout<<"Please enter the no between 1 to 7";

} 



    return 0;
}