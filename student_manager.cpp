#include<iostream>
#include<string>
const int MAX=3;
using namespace std;
class student{
    private:
string name;
int rollno;
double marks;
public:
student(){name="";rollno=0;marks=0;}
string getname() const{
    return name;
}
int getrollno() const{
    return rollno;
}
double getmarks() const{
    return marks;
}
bool setname(string n){
    if(n.empty()){
        return false;
    }
     name=n ;
    return true;

}
bool setrollno(int r){
    if(r<=0){
        return false;
    }
    rollno =r ;
    return true ; 
}
bool setmarks(double m){
    if(m<0 || m>100){
        return false;
    }
    marks=m;
    return true;
}
 void display()const {
    
    cout<<"The name is :"<<name<<endl;
    cout<<"the rollno is :"<<rollno<<endl;
    cout<<"The marks is :"<<marks<<endl;

}};

void readstudent(student &s){
      string n;
    cout<<"enter the name :"<<endl;
    getline(cin,n);
    while(!s.setname(n)){
        cout<<"invalid , try again"<<endl;
        getline(cin,n);}
     int r;
        cout<<"enter the rollno :"<<endl;
        cin>>r;
    while(!s.setrollno(r)){
            cout<<"invalid , try again"<<endl;
            cin>>r;}
       double m;
            cout<<"enter the marks :"<<endl;
            cin>>m;
    while(!s.setmarks(m)){
                cout<<"invalid, try again"<<endl;
                cin>>m;
            }  
            cin.ignore();   
}
 int findindex(const student list[],int count , int rollno){
       for(int i=0;i<count;i++){
        if(list[i].getrollno()==rollno){
            return i;
        }
       }  
        return -1;
    }
void addstudent(student list[], int &count){
    if(count < MAX){
        student temp;
        readstudent(temp);
        if(findindex(list, count, temp.getrollno()) != -1){
            cout<<"roll number already exists, student not added"<<endl;
        }
        else{
            list[count] = temp;
            count++;
        }
    }
    else{
        cout<<"List is Full"<<endl;
    }
}
void viewall(const student list[],int count){
    if(count == 0){
        cout<<"no records"<<endl;
    }
    else{
        for(int i = 0; i < count; i++){
            list[i].display();
        }
    }}

   
    void searchstudent(const student list[],int count){
        int rollno;
        cout<<"Enter the rollno :"<<endl;
        cin>>rollno;
        int pos =findindex(list,count,rollno);
        if(pos == -1){
            cout<<"student not found"<<endl;
        }
        else{ list[pos].display();}
    }
  void updatestudent(student list[], int count){
    int rollno;
    cout<<"Enter the rollno :"<<endl;
    cin>>rollno;
    cin.ignore();
    int index = findindex(list, count, rollno);
    if(index == -1){
        cout<<"student not found"<<endl;
    }
    else{
        student temp;
        readstudent(temp);
        int other = findindex(list, count, temp.getrollno());
        if(other != -1 && other != index){
            cout<<"roll number belongs to another student, update cancelled"<<endl;
        }
        else{
            list[index] = temp;
            cout<<"student updated"<<endl;
        }
    }
}

    void deletestudent(student list[],int &count ){
        int rollno;
        cout<<"Enter the rollno :"<<endl;
        cin>>rollno;
        int index = findindex(list,count,rollno);
        if (index== -1){
            cout<<"student not found"<<endl;
        }
        else{for(int i=index;i<count-1;i++){
            list[i]=list[i+1];
        }
        count--;
    }
    cout<<"delete is successfull"<<endl;
    }

int main(){
    int count = 0;
student list[MAX];
int choice;
do{
    cout<<"===========MENU=========="<<endl;
    cout<<"1. Add the student"<<endl;
    cout<<"2. View all the student"<<endl;
    cout<<"3. search by roll number"<<endl;
    cout<<"4. update student"<<endl;
    cout<<"5. delete student"<<endl;
    cout<<"6. Exit"<<endl;
    cout<<"Enter your choice :"<<endl;
    cin>>choice;
    cin.ignore();
    switch(choice){
    case 1: addstudent(list,count);
    break;
    case 2: viewall(list,count);
    break;
    case 3: searchstudent(list,count);
    break;
    case 4: updatestudent(list,count);
    break;
    case 5: deletestudent(list,count);
    break;
    case 6: cout<<"goodbye"<<endl;
    break;
    default:
    cout<<"Invalid choice"<<endl;
 }
}
while(choice !=6);

 return 0;
}
    
