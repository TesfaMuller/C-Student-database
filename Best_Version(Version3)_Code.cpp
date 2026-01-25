#include<iostream>
#include<fstream>
#include<string>
using namespace std;
//Function Prototypes
void load();
void neu();
void decoder();
void creator();
void checker();
void update();
void filing();
void fl();
void loading();
void display();
void display(int lk);
void edit();
void add();
void erase();
void rankn();
int calculation (int *des);
//Global Declaration 
struct sub{
int score[15]; };
struct student{
 int id;
 string name;
 int sum;
 float average;
 int rank; 
 sub subject;};
 int i,j,k=300;
 string a,b,c,d,vv,db,lb,dbn;
 student arr[1000];
 string subn[15];
 ifstream mm;
 ofstream nn;
 
 
 
 

int main(){

//opening a  Database:
load();
for(;;){
cout<<"Enter the key of the database you want to open,1-30 or '0' to close the program\n";
if(!(cin>>k)){
   cout<<"Please enter only integers 1-30.\n";
   cin.clear();
   cin.ignore(1000,'\n');
   continue; }
  if(k==0){
    cout<<"Thanks❤️";
    break; }
else if(0>k || k>30){
  cout<<"key doesn't exist!..please select database keys(integers between 1-30) or '0' to finish.\n";
  continue; }
else {  
  decoder();
  }
  loading();
  cout<<"<<"<<dbn<<">>"<<endl; 
// Command Data Retrieval:
for(;;){
cout<<"Enter a command:'new','update','display','exit' to exit the current Database.\n";
cin>>a;
if(a=="new"){
neu();
cout<<"Database Successfully Created!\n"; }

//display command:
else if(a=="display"){
 for(;;){
 cout<<"Enter 'specific' if you want to view a student's profile or 'all' to view all at once\n";
 cin>>c;
 if(c=="specific"){
   display();
   break;}
 else if(c=="all"){
   display(i);
   break; }
 else {
   cout<<"please enter a valid command\n";
   continue; } } }
//Update Command:
else if(a=="update"){
  for(;;){
  cout<<"Enter 'edit' to edit a profile,'add' to add a student,'delete' to delete a student from the database \n";
  cin>>vv;
  if(vv=="edit"){
    edit();
    cout<<"Successfully Edited!\n";
    break; }
  else if(vv=="add"){
    add();
    cout<<"Successfully Added!\n";
        break; }
  else if(vv=="delete"){
    erase();
        break; } 
  else {
    cout<<"Enter a valid command\n";    
    continue; }}}
else if(a=="exit"){
  cout<<"Successfully Exited\n";
 break; }
else {
  cout<<"Enter a Valid Command\n";
  continue ; }  }
  }
   
   
       
     

  return 0;
  }

void rankn(){
for(int f=0;f<i;f++){
   arr[f].rank=1;
  for(int l=0;l<i;l++){
   if(arr[l].sum>arr[f].sum){
     (arr[f].rank)++;} }
     } }  
     
int calculation(int *des){
  int sum=0;
  for(int g=0;g<j;g++){
    sum+=(*(des+g)); }
    return (sum); }
    
void filing(){
nn.open(db);
nn<<endl;
nn<<dbn<<endl;
for(int w=0;w<i;w++){
nn<<"*******************************************"<<endl;
nn<<arr[w].name<<":"<<endl;
nn<<"ID:"<<arr[w].id<<endl;
 for(int v=0;v<j;v++){
  nn<<"  "<<subn[v]<<": "<<arr[w].subject.score[v]<<" /100"<<endl;}
 nn<<"  "<<"Total:"<<arr[w].sum<<" /"<<j*100<<endl;
 nn<<"  "<<"Average:"<<arr[w].average<<"/"<<100<<endl;
 nn<<"  "<<"Rank:"<<arr[w].rank<<" /"<<i<<endl; }
 nn.close();
 }
 
void fl(){
nn.open(lb);
nn<<i<<endl;
nn<<j<<endl;
nn<<dbn<<endl;
for(int u=0;u<i;u++){
nn<<arr[u].name<<endl;
nn<<arr[u].id<<endl;
for(int h=0;h<j;h++){
 nn<<arr[u].subject.score[h]<<endl; }
nn<<arr[u].sum<<endl;
nn<<arr[u].average<<endl;
nn<<arr[u].rank<<endl; }
for(int z=0;z<j;z++){
 nn<<subn[z]<<endl; }
nn.close(); 
 }
 
void loading(){
 mm.open(lb);
 string line;
    getline(mm, line);
    i = stoi(line);
    getline(mm, line);
    j = stoi(line);
    getline(mm,line);
     dbn=line;
    for(int e = 0; e < i; e++){
        getline(mm, arr[e].name);
        getline(mm, line);
        arr[e].id = stoi(line);
        for(int b = 0; b < j; b++){
            getline(mm, line);
            arr[e].subject.score[b] = stoi(line);
        }
        getline(mm, line);
        arr[e].sum = stoi(line);
        getline(mm, line);
        arr[e].average = stof(line);
        getline(mm, line);
        arr[e].rank = stoi(line);
    }
    for(int cc = 0; cc < j; cc++){
        getline(mm, subn[cc]);
    }
    mm.close();
}

void display(){
int bv,cv;
for(;;){
cout<<"Enter the ID of the student:\n";
if(!(cin>>bv)){
 cout<<"Integer Only\n";
 cin.clear();
 cin.ignore(1000,'\n');
 continue; }
for(cv=0;cv<i;cv++){
  if(arr[cv].id==bv){
   cout<<"*********************************\n";
   cout<<arr[cv].name<<":"<<endl;
   cout<<"ID:"<<arr[cv].id<<endl;
   for(int xx=0;xx<j;xx++){
   cout<<subn[xx]<<":"<<arr[cv].subject.score[xx]<<" /100\n"; }
   cout<<"Total:"<<arr[cv].sum<<" /"<<j*100<<endl;
   cout<<"Average:"<<arr[cv].average<<" /"<<100<<endl;
   cout<<"Rank:"<<arr[cv].rank<<" /"<<i<<endl; 
   break; } }
 if(cv==i || cv>i){
   cout<<"ID doesn't Exist\n";
   continue; }
 else if(cv<i){
   break; }  } }
   
void display(int lk){
 string line;
 mm.open(db);
 while(getline(mm,line)){
  cout<<line<<'\n'; }
mm.close(); }  

void edit(){
int bv,cb;
for(;;){
cout<<"Enter the ID of the student:\n";
if(!(cin>>bv)){
 cout<<"Integer Only\n";
 cin.clear();
 cin.ignore(1000,'\n');
 continue; }
for(cb=0;cb<i;cb++){
 if(arr[cb].id==bv){
   break; } }
if(cb==i || cb>i){
  cout<<"ID doesn't exist\n";
  continue; }
else   
  break; }
cout<<"Enter The Name For the student\n";
cin.ignore();
getline(cin,arr[cb].name);
for(int d=0;d<j;d++){
  cout<<"Enter "<<arr[cb].name<<"'s "<<subn[d]<<": score /100 \n";
  if(!(cin>>arr[cb].subject.score[d])){
     cout<<"Please integer only\n";
     cin.clear();
     cin.ignore(1000,'\n');
     d--;
     continue; }
  if(arr[cb].subject.score[d]<0 || arr[cb].subject.score[d]>100){
     cout<<"Score Must be between 0 and 100\n";
     d--;
     continue; }
     } 
arr[cb].sum = calculation(arr[cb].subject.score);
arr[cb].average = arr[cb].sum/j;
rankn();
fl();
filing(); }

void add(){
if(i==999){
  cout<<"Number of students can't exceed 1000!\n";
  return; }
arr[i].id = 1000 + (i*10);
cout<<"Enter The Name of the new student\n";
cin.ignore();
getline(cin,arr[i].name);
for(int d=0;d<j;d++){
  cout<<"Enter "<<arr[i].name<<"'s "<<subn[d]<<": score /100 \n";
  if(!(cin>>arr[i].subject.score[d])){
     cout<<"Please integer only!\n";
     cin.clear();
     cin.ignore(1000,'\n');
     d--;
     continue; }
  if(arr[i].subject.score[d]<0 || arr[i].subject.score[d]>100){
     cout<<"Score Must be between 0 and 100\n";
     d--;
     continue; }
     } 
  arr[i].sum = calculation(arr[i].subject.score);
arr[i].average = arr[i].sum/j;
i++;
rankn();
fl();
filing();    

   }
   
void erase(){
int bv,cb;
for(;;){
cout<<"Enter the ID of the student to be removed::\n";
if(!(cin>>bv)){
 cout<<"Integer Only\n";
 cin.clear();
 cin.ignore(1000,'\n');
 continue; }
for(cb=0;cb<i;cb++){
 if(arr[cb].id==bv){
   break; } }
if(cb==i || cb>i){
  cout<<"ID doesn't exist\n";
  continue; }
else 
  break; }

if(cb==(i-1)){
       }
else {    
for(cb;cb<(i-1);cb++){
   arr[cb].name = arr[cb+1].name;
   for(int xv=0;xv<j;xv++){
     arr[cb].subject.score[xv] = arr[cb+1].subject.score[xv]; }
   arr[cb].sum = arr[cb+1].sum;
   arr[cb].average = arr[cb+1].average;} }
 i--;
 if(i==0){
   cout<<"Deleted Successfully! There's No one left\n";
   neu();
   return; }
 rankn();
 fl();
 filing();  
 cout<<"successfully deleted!\n";}
 
 
 void load(){
 //checkung ROM:
 mm.open("ROM");
 if(!(mm.is_open())){
   mm.close();
   nn.open("ROM");
   creator(); }
 mm.close(); } 
 
 
 void checker(){
 int x,y;
    mm.open(db);
    if(mm.peek()==EOF)
      y = 0;
    else
      y = 1;  
    mm.close();
 
      mm.open(lb);
      if(mm.peek()==EOF)
        x=0;
      else
        x=1;  
      mm.close();
//checking if the files are empty:
if(x ==0 || y==0){
  cout<<"The Database is Empty!! Create a new Database:\n";
  cout<<endl;
  neu();  }   
      }
      
      
void neu(){
cin.ignore();
cout<<"Enter A Name for This Database:\n";
getline(cin,dbn);
for(;;){
 cout<<"Enter The Number of Students\n";
  if(!(cin>>i)){
   cout<<"please enter integer only\n";
   cin.clear();
   cin.ignore(1000,'\n');
   continue ; }
  else if(0>=i || i>1000){
    cout<<"the minimum amount is 1 and maximum is 1000"<<endl;
     continue ;}
  else{
    break;   } }
for(;;){
cout<<"How Many Subjects do they take?\n";
if(!(cin>>j)){
   cout<<"please enter integer only\n";
   cin.clear();
   cin.ignore(1000,'\n');
   continue ; }
  else if(0>=j || j>15){
    cout<<"the minimum amount is 1 and maximum is 15"<<endl;
     continue ;}
  else{
    break;   } }
//Entering The Names of  subjects:
cin.ignore();
for(int r=0;r<j;r++){
  cout<<"Enter Name For Subject Number "<<r+1<<":\n";
  getline(cin,subn[r]);}
//Entering Information about the students:  

for(int p=0,s=1000;p<i;p++,s+=10){
  arr[p].id=s;
  cout<<"Enter The Name Of Student Number "<<p+1<<":\n";
  getline(cin,arr[p].name);
  for(int d=0;d<j;d++){
  cout<<"Enter "<<arr[p].name<<"'s "<<subn[d]<<": score /100 \n";
  if(!(cin>>arr[p].subject.score[d])){
     cout<<"Please integer only\n";
     cin.clear();
     cin.ignore(1000,'\n');
     d--;
     continue; }
  if(arr[p].subject.score[d]<0 || arr[p].subject.score[d]>100){
     cout<<"Score Must be between 0 and 100\n";
     d--;
     continue; }
     }
  arr[p].sum = calculation(arr[p].subject.score);
  arr[p].average = arr[p].sum/j;
  cin.ignore();  }
 // Calculating Rank:
 rankn();
//filing the loader database:
fl();
//filing the display database:
filing(); }


void creator(){
nn.open("ROM");
for(int aa=0;aa<60;aa++){
  nn<<aa<<endl; }
nn.close(); }

void decoder(){
struct sam{
 string ok;
 string ko; } ;
 sam str[30];
string gg="db.txt";

mm.open("ROM");
for(int ab=0;ab<30;ab++){
  mm>>str[ab].ok;
  mm>>str[ab].ko; }
 mm.close();
db = str[k-1].ok + gg;  
lb = str[k-1].ko + gg;
checker(); }

  
  
   

      
     
     
  
   
   
     


   
     
   
   
   
    



 


 


     
  
     
  
  
  