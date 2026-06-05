#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int roll;
    void getData(){
        cout<<"Enter Name:";
        cin>>name;
        cout<<"Enter Roll No:";
        cin>>roll;
    }
    void display(){
        cout<<"Name:"<<name<<endl;
        cout<<"Roll No:"<<roll<<endl;
    }
};
int main(){
    Student s;
    s.getData();
    s.display();
    return 0;
}

//Banking Management Systems

#include<iostream>
using namespace std;
class Bank{
    public:
    int bal=5000,amount,pin;
    string name;
    void createacc(string name,int pin)
    {
        this->name=name;
        this->pin=pin;
        cout << "Account Created Successfully!" << endl;
        cout << "Welcome " << name << endl;
    }
    bool verifyPin() {
        int cpin;
        cout << "Enter PIN: ";
        cin >> cpin;

        if (pin == cpin)
            return true;

        cout << "Incorrect PIN!" << endl;
        return false;
    }
    void deposit() {
        if (!verifyPin())
            return;

        cout << "Enter Amount to Deposit: ";
        cin >> amount;

        bal += amount;
        cout << "Balance = " << bal << endl;
    }

    void withdraw() {
        if (!verifyPin())
            return;

        cout << "Enter Amount to Withdraw: ";
        cin >> amount;

        if (amount > bal)
            cout << "Insufficient Balance" << endl;
        else {
            bal -= amount;
            cout << "Balance = " << bal << endl;
        }
    }

    void showBalance() {
        if (!verifyPin())
            return;

        cout << "Current Balance = " << bal << endl;
    }
};

int main()
{
    int choice;
    Bank b;
    string name;
    int pin;
    cout<<"Enter Name: ";
    cin>>name;
    cout<<"Enter Pin: ";
    cin>>pin;

    b.createacc(name,pin);

    while (1) {
        cout<<"=== Welcome to our Bank ===";
        cout<<"\n1. Deposit";
        cout<<"\n2. Withdraw";
        cout<<"\n3. Show Balance";
        cout<<"\n4. Exit";
        cout<<"\nEnter choice: ";
        cin>>choice;

        switch (choice) {
            case 1:
                b.deposit();
                break;

            case 2:
                b.withdraw();
                break;

            case 3:
                b.showBalance();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }
}

//Ebilling System

#include<iostream>
using namespace std;
class Ebill
{
    public:
    string name;
    float units,amount,bill;
    void getdata()
    {
        cout<<"Enter Name: ";
        cin>>name;
        cout<<"Enter units: ";
        cin>>units;
        display(name,units);
    }
    float calamt(float units)
    {
        this->units=units;
        if(units<=100)
        {
            bill=units*1.5;
        }
        else if(units<=200)
        {
            bill=100*1.5+(units-100)*2.5;
        }
        else
        {
            bill=100*1.5+100*2.5+(units-200)*4.0;
        }
        return bill;
    }
    void display(string name,float units)
    {
        this->name=name;
        this->units=units;
        amount=calamt(units);
        cout<<"The person "<<name<<" has used "<<units<<" and has to pay "<<amount<<endl;
    }
}Elec;
int main()
{
    Elec.getdata();
    return 0;
}