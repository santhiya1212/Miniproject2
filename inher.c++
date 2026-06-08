// #include<iostream>
// using namespace std;
// class animal{
//     public:
//     void eat(){
//         cout<<"animal is eating flesh"<<endl;
//     }
// };
// class dog:public animal{
//     public:
//     void bark(){
//         cout<<"barking"<<endl;
//     }
// };
// int main(){
//     dog d;
//     d.eat();
//     d.bark();
// }
// using arithmetic operator
// #include<iostream>
// using namespace std;
// class cal
// {
//     public:
//     int a,b;
//     void getdata(){
//         cin>>a>>b;
//     }
//     void add(){
//         cout<<"sum:"<<a+b<<endl;
//     }
//     void sub(){
//         cout<<"sub:"<<a-b<<endl;
//     }
//     void mul(){
//         cout<<"mul:"<<a*b<<endl;
//     }
//     void div(){
//         cout<<"div:"<<a/b<<endl;
//     }
// };
// int main(){
//     cal c;
//     c.getdata();
//     c.add();
//     c.sub();
//     c.mul();
//     c.div();
// }
//polymorphism
// #include<iostream>
// using namespace std;
// class calculator{
//     public:
//     int add(int a,int b){
//         return a+b;
//     }
//     int add(int a,int b,int c){
//         return a+b+c;
//     }
// };
// int main(){
//     calculator c;
//     cout<<c.add(5,10)<<endl;
//     cout<<c.add(5,10,15)<<endl;
// }   
//inheritance area of circle,rectangle,triangle,perimeter
// #include<iostream>
// using namespace std;

// class shape{
//     public:
//     virtual void area()=0;
//     virtual void perimeter()=0;
// };

// class circle:public shape{
//     public:
//     float radius;
//     void getdata(){
//         cin>>radius;
//     }
//     void area(){
//         cout<<"area:"<<3.14*radius*radius<<endl;
//     }
//     void perimeter(){
//         cout<<"perimeter:"<<2*3.14*radius<<endl;
//     }
// };

// class rectangle:public shape{
//     public:
//     float length,breadth;
//     void getdata(){
//         cin>>length>>breadth;
//     }
//     void area(){
//         cout<<"area:"<<length*breadth<<endl;
//     }
//     void perimeter(){
//         cout<<"perimeter:"<<2*(length+breadth)<<endl;
//     }
// };

// class triangle:public shape{
//     public:
//     float base,height;
//     void getdata(){
//         cin>>base>>height;
//     }
//     void area(){
//         cout<<"area:"<<0.5*base*height<<endl;
//     }
//     void perimeter(){
//         cout<<"perimeter:"<<3*base<<endl;
//     }
// };

// class square:public shape{
//     public:
//     float side;
//     void getdata(){
//         cin>>side;
//     }
//     void area(){
//         cout<<"area:"<<side*side<<endl;
//     }
//     void perimeter(){
//         cout<<"perimeter:"<<4*side<<endl;
//     }
// };

// int main(){
//     circle c;
//     rectangle r;
//     triangle t;
//     square s;

//     c.getdata();
//     c.area();
//     c.perimeter();

//     r.getdata();
//     r.area();
//     r.perimeter();

//     t.getdata();
//     t.area();
//     t.perimeter();

//     s.getdata();
//     s.area();
//     s.perimeter();
// }
//stl
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>numbers;
//     numbers.push_back(10);
//     numbers.push_back(20);
//     numbers.push_back(30);
//     for(int n:numbers){
//         cout<<n<<endl;
//     }
//     return 0;
// }
//stl map
// #include<iostream>
//#include<map>
// #include<vector>
// using namespace std;
// int main(){
//     vector<string>student={"John","Mary","Alice","Bob"};
    //map<int,string>student;
    // student[1]="John";
    // student[2]="Mary";
    // student[3]="Alice";
    // student[4]="Bob";
//     for( string x:student){
//     cout<<x<<" "<<endl;
//     }
//     return 0;
// }

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<string>numbers;
//     numbers.push_back("ten");
//     numbers.push_back("twenty");
//     numbers.push_back("thirty");
//     for( string n:numbers){
//         cout<<n<<" "<<endl;
//     }
//     return 0;
// }
// #include<iostream>
// #include<map>
// using namespace std;
// int main(){
//     map<int,string>student={{1,"John"},{2,"Yass"},{3,"Hari"}};
//     for(auto x:student){
//         cout<<x.first<<" "<<x.second<<endl;
//     }
//     return 0;
// }
// #include<iostream>
// #include<vector>
// using namespace std;
// class Employee{
//     private:
//     int salary;
//     public:
//     Employee(){
//         salary=30000;
//         cout<<"Constructor called"<<endl;
//     }
//     void showSalary(){
//         cout<<"Salary:"<<endl;
//     }
// };
// class Manager:public Employee{
//     public:
//     void manage(){
//         cout<<"Managing Team"<<endl;
//     }
// };
// int main(){
//     Manager m;
//     m.showSalary();
//     m.manage();
//     vector<string>skills;
//     skills.push.back("C++");
//     skills.push.back("STL");
//     cout<<"\nSkills:"<<endl;
//     for(string s:skills){
//         cout<<s<<endl;
//     }
//     return 0;
// }