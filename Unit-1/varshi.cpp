#include<iostream>
using namespace std;
class employee {
    public:
    int employeeID;
    string name;
    float salary;
    void setemployee(int id,string n,float s)
    {
        employeeID=id;
        name=n;
        salary=s;
    }
    void displayemployee();
};
void employee::displayemployee()
{
    cout<<"employeeID:"<< employeeID
    <<",name:"<< name
    <<",salary:"<< salary <<endl;
}
int main()
{
    employee e1,e2;
    e1.setemployee(1011,"Ravi",50000.75);
    e2.setemployee(1012,"priya",62000.50);
    e1.displayemployee();
    e2.displayemployee();
    return 0;
}