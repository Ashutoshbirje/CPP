/*Create an Employee class to enter and display
 information of employee such as EmpID, Name, Address,
 Designation and Salary of last five years and calculate
 average salary (create five objects to enter and 
 display data).*/
 #include<iostream>
 using namespace std;
 class employee{
    int count=0;
    public:
    string Name,ADd,desti;
    int ID,sum=0;
    int salary[5];
    void data(void){
      cout<<"Enter the name:";
      cin>>Name;
      cout<<"Enter the ID:";
      cin>>ID;
      cout<<"Enter the address:";
      cin>>ADd;
      cout<<"Enter the destination:";
      cin>>desti;
       salar_y();
    }
    void salar_y(void){
      for(int i=0;i<5;i++){
         cout<<"Enter the salary in year "<<count+1<<":"<<endl;
         cin>>salary[i];
         sum+=salary[i];
         count++;
      }
      count=0;
      cout<<"The average salary of 5 year :"<<(sum/5)<<endl;
    }
 };
 int main(){
    int n;
    cout << "Enter the number of employee: ";
    cin >> n;
    cout << endl;
    employee s1[n];
    for (int i = 0; i < n; i++)
    {
        s1[i].data();
    
    }
    
  
 return 0;
 }
