#include<iostream>
#include<string>
using namespace std;

int main()
{
int a,b,average,sum=0;
cout<<"Enter The Amount Of Students"<<endl;
  cin>>a;
string student[a];
for(int i=0,j=1;i<a;i++,j++){
    cout<<"Enter the Name of student number "<<j<<":"<<endl;
     cin>>student[i];
    cout<<"Enter Amount Of Subject for this student:"<<endl;
     cin>>b;
   int sub[b];
   for(int h=0,z=1;h<b;h++,z++){
      cout<<"enter result of Subject Number "<<z<<endl;
      cin>>sub[h];
      }
   for(int t=0;t<b;t++){
        sum += sub[t]; }
   average = sum/b;
   cout<<"***************************************************"<<endl;
   cout<<"the Total Score is:"<<sum<<" and Average is:"<<average<<endl;
   cout<<"***************************************************"<<endl;
   average = 0;
   sum = 0;
   }
   
  return 0;
}