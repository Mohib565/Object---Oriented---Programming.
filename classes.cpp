#include<iostream>
using namespace std;
class employee {
public :

string name ; 
string rollno ; 
void sign_in() ; 
void sign_out() ; 

};
void employee :: sign_in(){
cout << "signings in .... " << endl;
}
void   sign_in(){
cout << "dosry wala sign in " << endl;

}
int main()
{ 
employee e1 ;
e1.name = "Ali " ; 
    cout << e1.name  << endl;
     e1.sign_in();
     
    cout << "***********†*******" << endl;
    cout << "***********†*******" << endl;
    employee *e ;
  //   e = &e1 ; 
  e= new employee ; 
  e->name = "Usman " ;
  cout << e->name  << endl;
  e->sign_in(); 
  return 0;
    
    
}
    