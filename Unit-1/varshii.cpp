#include<iostream>
using namespace std;
class student{
    int roll;
    string name;
    public:
    student()
        roll=0;                                                                                        
        name="unknown"
    }         
void display() {
    cout<<"roll:"<< roll <<",name:"<< name <<endl;
}
};
int main(){
    student s1;
    s1.display();
    return 0;
} 