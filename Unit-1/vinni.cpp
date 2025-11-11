#include<iostream>
using namespace std;
class student {
    public:
    string Name;
    int RollNo;.\vinni
    
    float Marks;
    void display()
    {
        cout<<"Name:"<< Name
        <<",RollNo:"<< RollNo
        <<",Marks:"<< Marks <<endl;
    }
};
int main()
{
    student S1,S2,S3;
    S1.Name ="Raj";
    S1.RollNo=101;
    S1.Marks=85.5;
    S2.Name="divya";
    S2.RollNo=102;
    S2.Marks=90.0;
    S3.Name="kumar";
    S3.RollNo=103;
    S3.Marks=78.2;
    S1.display();
    S2.display();
    S3.display();
    return 0;
}