#include<iostream>
using namespace std;

int main(){

int age;
cout<<"Enter age :";
cin>>age;


if(age<18){
    cout<<"you are not eligible for job";
}

else if( age <55){
    cout<<"you are eligible for job";
}
else if( age <57)
{
    cout<<"eligible but near to retirement";
}
else if(age>57)
{
    cout<<" retirement time";
}

    return 0;
}
