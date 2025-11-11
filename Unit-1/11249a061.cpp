#include<iostream>
using namespace std;
class account {
    public:
    int accountno;
    string name;
    float balance;
    void display()
    {
        cout<<"accountno:"<< accountno
        <<",name:"<< name
        <<",balance:"<< balance<<endl;
    }
};
int main()
{
    account a1,a2;
    a1.accountno=1001;
    a1.name="varshini";
    a1.balance=25000.50;
    a2.accountno=1002;
    a2.name="vaishu";
    a2.balance=40000.75;
    a1.display();
    a2.display();
    return 0;
}