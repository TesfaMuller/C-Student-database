#include<iostream>
#include<string>
using namespace std;

int main()
{
//branding
cout<<"<STUDENT  DATABASE VERSION 2>"<<endl;
cout<<endl;
// Declaring The Variables
int a,b,test[2];
float sum=0,sumr[100],average,rank[100],avray[100];
string c,l,yes,cn[15];
string student[100];
int sub[100][15];
cout<<"Enter The Amount of Students:"<<endl;
for(;;){
cin>>test[0];
if(test[0]>0 && test[0]<=100){
  a=test[0];
  break; }
else {
  if(test[0]<0 || test[0]==0){
    cout<<"Number of students must be above 0! Enter Again"<<endl;
    continue; }
  else {
     cout<<"Number of students can't exceed 100! Enter Again"<<endl;
  continue; } } }
for(;;){
cout<<"Enter The Amount Of subjects:"<<endl;
cin>>test[1];
if(test[1]>0 && test[1]<15){
  b=test[1];
  break; }
else if(test[1]>15){
  cout<<"Amount of Subjects can't exceed 15!"<<endl;
  continue;}
else {
  cout<<"Amount of subjects must be above zero!"<<endl;
  continue; } } 
//Storing Custom Subject Names:
for(int ys=0,io=1;ys<b;ys++,io++){
   cout<<"Enter Name For Subject Number:"<<io<<":"<<endl;
   cin>>cn[ys]; }

//Storing Information 
cin.ignore() ;
for(int i=0,mt=1;i<a;i++,mt++){
    cout<<"Enter the Name of student number "<<mt<<":"<<endl;
      getline(cin,student[i]);
    }
for(int s=0;s<a;s++){
  for(int t=0,n=0;t<b;t++){
     cout<<"Enter Student "<<student[s]<<"'s "<<cn[t]<<" score/100:"<<endl;
     cin>>n;
     if(0<=n && n<=100){
       sub[s][t]=n;
       n=0; }
     else {
       cout<<"please enter a valid score out of 100!"<<endl;
       t--; }  
     }
     }
//Calculating The Sum:       
for(int sf=0;sf<a;sf++){
     for(int ss=0;ss<b;ss++){
        sum+=sub[sf][ss]; }
     sumr[sf]=sum;
    sum=0; }  
//calculating The Average:
for(int av=0;av<a;av++){
    average=sumr[av]/b;
    avray[av]=average ; } 
//calculating rank:
for(int rk=0;rk<a;rk++){
    rank[rk]=1;
    for(int rt=0;rt<a;rt++){
       if(avray[rt]>avray[rk])
       rank[rk]++; } }
   
//retrieving Information  
for(;;){
 cout<<"************************************"<<endl;
 cout<<"Enter a command(in small letters): show,sum,average,rank,exit or stop"<<endl;
 cin>>c;
    if(c=="show"){
           cout<<"whose profile do you want to see? enter the name of the person:"<<endl;
           cin.ignore();
           getline(cin,l);
           for(int v=0;v<a;v++){
             if(l==student[v]){
                for(int mm=0;mm<b;mm++){
                   cout<<cn[mm]<<" score:"<<sub[v][mm]<<endl;
                   }
                   cout<<"Sum: "<<sumr[v]<<"/"<<b*100<<endl;
                   cout<<"Average: " <<avray[v]<<endl;
                   cout<<"Rank: " <<rank[v]<<"/"<<a<<endl; } }
                }
    else if(c=="sum") {
           for(int q=0;q<a;q++){
              cout<<"The Total Score of "<<student[q]<<" is:"<<sumr[q]<<"/"<<b*100<<endl; }}
              
           
    else if(c=="average"){
           for(int ii=0;ii<a;ii++){   
              cout<<"The Average of "<<student[ii]<<" is:"<<avray[ii]<<endl; }
           }
    else if(c=="rank"){
           for(int p=0;p<a;p++){
              cout<<"Student "<<student[p]<<"'s Rank Is:"<<rank[p]<<"/"<<a<<endl;
                 }
              }
    else if(c=="stop" || c=="exit")
           break;
    else {
    cout<<"Command doesn't exist!!"<<endl;
    continue;
    }
    
    }
                       
   
  return 0;
}

//Features in the next update: Edit Profile and add commands,include ID system.