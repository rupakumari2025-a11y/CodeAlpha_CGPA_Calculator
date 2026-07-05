#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int numsub;
    float gradepoint[100];
    float credithour[100];
    float totalgrade=0;
    float totalcredit=0;
    cout<<"-----CGPA calculator-------"<<endl;
    do
    {
        cout<<"enter the total number of subjects"<<endl;
        cin>>numsub;
        if(numsub <= 0)
        {
            cout<<"invalid number of subject"<<endl;
        }
    }
    while(numsub <= 0);
    for(int i=1; i<=numsub; i++)
    {
        cout<<"\n subject"<<i<<endl;
        do
    {
        cout<<"enter the grade point of the subjects"<<endl;
        cin>>gradepoint[i];
        if(gradepoint[i] <= 0 || gradepoint[i] > 10)
        {
            cout<<"invalid grade point"<<endl;
        }
    }
    while(gradepoint[i] <= 0 || gradepoint[i] > 10);
       do
    {
        cout<<"enter the credit hours of the subject"<<endl;
        cin>>credithour[i];
        if(credithour[i] <= 0)
        {
            cout<<"invalid number of subject"<<endl;
        }
    }
    while(credithour[i] <= 0);
       totalgrade+=gradepoint[i]*credithour[i];
        totalcredit+=credithour[i];
    }
    float cgpa;
    cgpa=totalgrade/totalcredit;
    cout<<fixed<<setprecision(2);
    cout<<"---CGPA OF STUDENT-----"<<endl;
    cout<<"Subject\tGrade \t credits"<<endl;
    cout<<"-------------------------------"<<endl;
    for(int i=1;i<=numsub;i++)
{
    cout<<i<<"\t"<<gradepoint[i]<<"\t\t"<<credithour[i]<<endl;
}
cout<<"-------------------------------"<<endl;
cout<<"total credits   :" << totalcredit<<endl;
cout<<"FINAL CGPA  : "<<cgpa<<endl;

}