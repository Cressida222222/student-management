#include<iostream>
#include<string>
#include<vector>
using namespace std;
class Student{
private:
    string ID;
    string name;
    int age;
    int sclass;
public:
    Student(string id,string n,int a,int c){
        ID=id;
        name=n;
        age=a;
        sclass=c;
    }
    void show(){
        cout<<"学号: "<<ID<<" 姓名: "<<name<<" 年龄: "<<age<<" 班级: "<<sclass<<endl;
    }
    string showID(){
        return ID;
    }
    string showname(){
        return name;
    }
    void setname(string s){
        name=s;
    }
    void setage(int a){
        age=a;
    }
    void setclass(int c){
        sclass=c;
    }
};
int main(){
    system("chcp 65001>nul");
    vector<Student> student;
    string command;
    cout<<"------学生信息管理系统------"<<endl<<endl;
    while(true){
        cout<<"指令代号如下: 1新增学生 2删除学生 3修改学生 4查询学生 5查看全部学生 0退出系统"<<endl;
        cout<<"请输入需要的指令代号: "<<endl;
        cin>>command;
        if(command=="1"){
            string ID,name;
            int age,sclass;
            cout<<"请输入学生的学号: "<<endl;
            cin>>ID;
            bool flag=1;
            int pos=-1;
            for(int i=0;i<student.size();i++){
                string id=student[i].showID();
                if(ID==id){
                    cout<<"学生学号重复"<<endl;
                    flag=0;break;
                }
            }
            if(flag){
                cout<<"请输入学生姓名: "<<endl;
                cin>>name;
                cout<<"请输入学生年龄: "<<endl;
                cin>>age;
                cout<<"请输入学生所在班级: "<<endl;
                cin>>sclass;
                Student s(ID,name,age,sclass);
                student.push_back(s);
                cout<<"新增学生成功"<<endl;
            }
        }
        else if(command=="2"){
            
            bool flag=0;
            int pos=-1;
            if(student.empty()){
                cout<<"系统内还没有学生"<<endl;
            }
            else{
                string ID;
                cout<<"请输入想要删除的学生学号: "<<endl;
                cin>>ID;
                for(int i=0;i<student.size();i++){
                    string id=student[i].showID();
                    if(ID==id){
                        pos=i;
                        flag=1;break;
                    }
                }
            }
            if(flag){
                cout<<"请是否确认删除(yes or cancel)"<<endl;
                string sure;
                cin>>sure;
                if(sure=="yes"){
                    student.erase(student.begin()+pos);
                    cout<<"该学生已删除"<<endl;
                }
                else if(sure=="cancel"){
                    cout<<"已取消删除"<<endl;
                }
                else{
                    cout<<"输入不合法"<<endl;
                }
            }
            else if(!flag&&!student.empty()){
                cout<<"该学生不存在"<<endl;
            }
        }
        else if(command=="3"){
            string ID;
            cout<<"请输入想要修改的学生的学号: "<<endl;
            cin>>ID;
            bool flag=0;
            int pos=-1;
            if(student.empty()){
                cout<<"系统内还没有学生"<<endl;
            }
            else{
                for(int i=0;i<student.size();i++){
                    string id=student[i].showID();
                    if(ID==id){
                        pos=i;
                        flag=1;break;
                    }
                }
            }
            if(flag){
                string need;
                cout<<"请输入你想要修改的学生信息(name age or class)"<<endl;
                cin>>need;
                if(need=="name"){
                    cout<<"输入你要修改的名字结果: "<<endl;
                    string name;
                    cin>>name;
                    student[pos].setname(name);
                }
                else if(need=="age"){
                    cout<<"输入你想要修改的年龄结果: "<<endl;
                    int age;
                    cin>>age;
                    student[pos].setage(age);
                }
                else if(need=="class"){
                    cout<<"请输入你需要修改的班级结果: "<<endl;
                    int c;
                    cin>>c;
                    student[pos].setclass(c);
                }
                else{
                    cout<<"输入不合法"<<endl;
                }
            }
            else if(!flag&&!student.empty()){
                cout<<"该学生不存在"<<endl;
            }
        }
        else if(command=="4"){
            if(student.empty()){
                cout<<"系统内还没有学生"<<endl;
            }
            cout<<"请输入你要通过学号还是姓名查询(ID or name)"<<endl;
            string d;
            cin>>d;
            if(d=="ID"){
                string ID;
                cout<<"请输入想要查询的学生的学号: "<<endl;
                cin>>ID;
                bool flag=0;
                int pos=-1;
                
                if(!student.empty()){
                    for(int i=0;i<student.size();i++){
                        string id=student[i].showID();
                        if(ID==id){
                            pos=i;
                            flag=1;break;
                        }
                    }
                }
                if(flag){
                    student[pos].show();
                }
                else if(!flag&&!student.empty()){
                    cout<<"该学生不存在"<<endl;
                }
            }
            else if(d=="name"){
                bool flag=0;
                string name;
                cout<<"请输入想要查询的学生的姓名: "<<endl;
                cin>>name;
                int pos=-1;
                if(student.empty()){
                    cout<<"系统内还没有学生"<<endl;
                }
                else{
                    for(int i=0;i<student.size();i++){
                        string n=student[i].showname();
                        if(n==name){
                            pos=i;flag=1;
                            student[i].show();
                        }
                    }
                    if(!flag){
                        cout<<"该学生不存在"<<endl;
                    }
                }
            }
            else{
                cout<<"输入不合法"<<endl;
            }
        }
        else if(command=="5"){
            cout<<"学生总人数为: "<<student.size()<<endl;
            if(student.empty()){
                cout<<"系统内学生为空"<<endl;
                continue;
            }
            else{
                for(int i=0;i<student.size();i++){
                    cout<<i+1<<" ";
                    student[i].show();
                }
            }
        }
        else if(command=="0"){
            break;
        }
        else{
            cout<<"输入不合法"<<endl;
        }
    }
    system("puase");
}
