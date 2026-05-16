#include <iostream>
#include <fstream>
using namespace std;

class temp{
    string username,email,password;
    string searchname,searchpassword,searchemail;
    fstream file;
    public:
    void login();
    void sign_up();
    void forget_password();

}obj;

int main(){

    cout<<"-------------------------------------------"<<endl;
    cout<<"\t L O G I N    F O R M "<<endl;
    cout<<"-------------------------------------------"<<endl;

    char choice;
    cout<<"1::LOGIN"<<endl;
    cout<<"2::SIGN_UP"<<endl;
    cout<<"3::FORGET PASSWORD"<<endl;
    cout<<"4::EXIT"<<endl;
    cout<<"-------------------------------------------"<<endl;
    cout<<"\tE N T E R   Y O U R   C H O I C E : "<<endl;
    cin>>choice;

    switch(choice){
     
        case '1':
        obj.login();
        break;

        case '2':
        obj.sign_up();
        break;

        case '3':
        obj.forget_password();
        break;

        case '4':
         return 0;
        break;
        default:
        cout<<"\tI N V A L I D    C H O I C E :"<<endl;


    }

    

}
void temp:: sign_up(){

    cin.ignore();
    cout<<"\nEnter Your name::"<<endl;
    getline(cin,username);
    cout<<"\nEnter Your email::"<<endl;
    getline(cin,email);
    cout<<"\nEnter Your password:: "<<endl;
    getline(cin,password);

    file.open("logindata.txt", ios :: out | ios :: app);
      file<<username<<"*"<<email<<"*"<<password<<endl;


}
void temp :: login(){

    cin.ignore();
    cout<<"------------------L O G I N      F O R M--------------------------"<<endl;
    cout<<"Enter username::"<<endl;
    getline(cin,searchname);
    cout<<"Enter Your Password::"<<endl;
    getline(cin,searchpassword);

    file.open("logindata.txt", ios :: in);
     getline(file,username,'*');
     getline(file,email,'*');
     getline(file,password,'\n');
     bool found = false;

    while(getline(file, username, '*') &&
      getline(file, email, '*') &&
      getline(file, password, '\n')) {

       if(username == searchname && password == searchpassword){
         cout << "\tACCOUNT LOGIN SUCCESSFULLY" << endl;
         found = true;
         break;
        }
    }
    if(!found){
    cout << "\tINVALID USERNAME OR PASSWORD" << endl;
    }
    file.close();

        
}



void temp :: forget_password(){

    cout<<"Enter Username::"<<endl;
    getline(cin,searchname);
    cout<<"Enter Email::"<<endl;
    getline(cin,searchemail);
    file.open("logindata.txt" ,ios :: in);
     getline(file,username,'*');
     getline(file,email,'*');
     getline(file,password,'\n');
      if(username==searchname){
            if(email==searchemail){
                cout<<"\tACOUNT FOUND"<<endl;
                cout<<"YOUR PASSWORD::"<<password<<endl;
            }
            else{
                cout<<"\t ACOUNT NOT FOUND "<<endl;
            }
        }
        else{
                cout<<"\t ACOUNT NOT FOUND "<<endl;
        }

     file.close();   
} 