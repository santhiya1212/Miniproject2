// #include<iostream>
// using namespace std;
// int main(){
//     int a,b;
//     cout<<"Enter two numbers: ";
//     cin>>a>>b;
//     cout<<"Sum: "<<a+b<<endl;
//     return 0;
// }
//if else statement
// #include <iostream>
// using namespace std;
// int main() {
//     int num;
//     cout << "Enter a number: ";
//     cin >> num;

//     if (num % 2 == 0) {
//         cout << "even" << endl;
//     } else {
//         cout << "odd" << endl;
//     }
//     return 0;
// }
//if else with grade//
// #include<iostream>
// using namespace std;
// int main(){
//     int marks;
//     cout<<"Enter your marks:";
//     cin>>marks;
//     if(marks>=90){
//         cout<<"Grade: A"<<endl;
//     }
//     else if(marks>=80 ){
//         cout<<"Grade: B"<<endl;
//     }
//     else if(marks>=70){
//         cout<<"Grade: C"<<endl;
//     }
//     else if(marks>=60){
//         cout<<"Grade: D"<<endl;
//     }
//     else{
//         cout<<"Grade: F"<<endl;
//     }
// }
//for loop
// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=1;i<=5;i++){
//         cout<<i<<endl;
//     }
//     return 0;
// }
//multiplication table
// #include<iostream>
// using namespace std;
// int main(){
//     int num;
//     cout<<"Enter a number: ";
//     cin>>num;
//     cout<<"Multiplication Table of "<<num<<":"<<endl;
//     for(int i=1;i<=10;i++){
//         cout<<num<<" x "<<i<<" = "<<num*i<<endl;
//     }
//     return 0;
// }
//array sum and average program
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5]={10,20,30,40,50};
//     int sum=0;
//     for(int i=0;i<5;i++){
//         sum+=arr[i];
//     }
//     cout<<"Sum="<<sum<<endl;
//     cout<<"Average="<<(double)sum/5<<endl;
//     return 0;
// }
//structure program
// #include<iostream>
// using namespace std;
// struct Student{
//     int id;
//     string name;
//     float marks;
// };
// int main(){
//     Student s;
//     s.id=1;
//     s.name="santhiya";
//     s.marks=85.5;
//     cout<<"ID: "<<s.id<<endl;
//     cout<<"Name: "<<s.name<<endl;
//     cout<<"Marks: "<<s.marks<<endl;
//     return 0;
// }
/*general
#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    cout<<a<<"*"<<b<<endl<<a*b;
    return 0;
}

if else
#include<iostream>
using namespace std;
int main()
{
    int a;
    cin>>a;
    if(a%2==0)
        cout<<"Even";
    else
        cout<<"Odd";
    return 0;
}

if else if if
#include<iostream>
using namespace std;
int main()
{
    int mark;
    cout<<"Enter Mark\n";
    cin>>mark;
    if(mark>=90)
    cout<<"Grade A";
    else if(mark>=75)
    cout<<"Grade B";
    else if(mark>=50)
    cout<<"Grade C";
    else
    cout<<"Fail";
    return 0;
}

for loop
#include<iostream>
using namespace std;
int main()
{
    for(int i=1;i<=5;i++)
    {
        cout<<i<<"\n";
    }
    return 0;
}

multiplication table using for loop
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter number";
    cin>>n;
    for(int i=0;i<=10;i++)
    {
        cout<<n<<"X"<<i<<"="<<n*i<<endl;
    }
    return 0;
}

sum and avg
#include<iostream>
using namespace std;
int main()
{
    int marks[5]={78,98,80,83,90};
    int sum=0,avg;
    for(int i=0;i<5;i++)
    {
        sum+=marks[i];
    }
    cout<<"sum = "<<sum<<endl;
    avg=sum/5;
    cout<<"avg = "<<avg<<endl;
    return 0;
}

structure
#include<iostream>
using namespace std;
struct Student
{
    int rollNo;
    string name;
    float mark;
};
int main()
{
    Student s;
    s.rollNo=101;
    s.name="Ash";
    s.mark=97.5;
    cout<<"Roll No:"<<s.rollNo<<endl;
    cout<<"Name:"<<s.name<<endl;
    cout<<"Mark:"<<s.mark<<endl;
    return 0;
}

class and objects
#include<iostream>
using namespace std;
class Student
{
    public:
    string name;
    int age;
    void display()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
int main()
{
    Student s1;
    s1.name="Ash";
    s1.age=21;
    s1.display();
    return 0;
}

calculator
#include<iostream>
using namespace std;
class cal
{
    public:
    int a,b;
    void getdata()
    {
        cin>>a>>b;
    }
    void add()
    {
        cout<<a+b<<endl;
    }
    void sub()
    {
        cout<<a-b<<endl;
    }
    void mul()
    {
        cout<<a*b<<endl;
    }
    void div()
    {
        cout<<a/b<<endl;
    }
};
int main()
{
    cal c;
    c.getdata();
    c.add();
    c.sub();
    c.mul();
    c.div();
    return 0;
}

first and second name*/
#include<iostream>
using namespace std;
class name
{
    public:
    string fname,sname;
    void getdata()
    {
        cin>>fname>>sname;
    }
    void fullname()
    {
        cout<<fname+sname<<endl;
    }
};
int main()
{
    name n;
    n.getdata();
    n.fullname();
    return 0;
}