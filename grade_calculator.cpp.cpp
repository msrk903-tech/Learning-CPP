#include<iostream>
using namespace std;
int main(){
   
    
  cout <<"|--------------------------|"<<endl; 
      cout <<"    calculate your grade"<<endl;
     cout <<"|--------------------------|"<<endl;
     cout <<"    inter your marks  ";
   float maks;
   char name;
   cin >>maks;
   if (maks>100 ||maks<0 ||maks==name) cout <<"invalid marks inter between 0 and 100"<<endl;
else if (maks<=100 && maks>=95) cout <<"your grad is A++"<<endl;
else if (maks<=94 && maks>=90) cout <<"your grad is A+"<<endl;
else if (maks<=89 && maks>=85) cout <<"your grad is A"<<endl;
else if (maks<=84 && maks>=80) cout <<"your grad is B++"<<endl;
else if (maks<=79 && maks>=75) cout <<"your grad is B+"<<endl;
else if (maks<=74 && maks>=70) cout <<"your grad is B"<<endl;        
else if (maks<=69 && maks>=60) cout <<"your grad is C"<<endl;
else if (maks<=59 && maks>=50) cout <<"your grad is D"<<endl;
else if (maks<=49 && maks>=40) cout <<"your grad is E"<<endl;
else if (maks<40) cout <<" you are fail"<<endl;

system("pause");


 

   
    return 0;
}
