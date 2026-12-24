#include<iostream>
#include<string>
using namespace std;
 class TransportPass{        //Abstract class or Base class
  private:
   string passID;
   string holderName;
  protected:
    double baseFare; 
  public:
    TransportPass(string p, string h, double b)
    {
        passID = p;
        holderName = h;
        baseFare = b;
    }  

    string getPassID();
    string getHolderName();
    virtual double calculateFare() = 0;  // Pure Virtual Function 1
    virtual void displayDetails() = 0;   // Pure Virtual Function 2 
      
    
    virtual ~TransportPass()            // Virtual destructor
    {}
 };

string TransportPass::getPassID()
{
    return passID;
}

string TransportPass::getHolderName()
{
    return holderName;
}


class StudentPass : public TransportPass{   //Derived Class 1
   
    public:
     StudentPass(string p, string h, double b) : TransportPass(p, h, b)
     {}

     double calculateFare()
     {
       double payableFare = (baseFare - (baseFare * 0.50));
       return payableFare;
     }

     void displayDetails()
     {
        cout<<"Student Monthly Transport Bill"<<endl;
        cout<<"Pass Type: Student Pass"<<endl;
        cout<<"Pass ID: "<<getPassID()<<endl;
        cout<<"Holder Name: "<<getHolderName()<<endl;
        cout<<"Monthly Base fare: Rs. "<<baseFare<<endl;
        cout<<"Discount: 50%"<<endl;
     }

};


class StaffPass : public TransportPass{     //Derived Class 2
  public:
    StaffPass(string p, string h, double b) : TransportPass(p, h, b)
     {}

     double calculateFare()
     {
       double payableFare = (baseFare - (baseFare * 0.20));
       return payableFare;
     }

     void displayDetails()
     {
        cout<<"Staff Monthly Transport Bill"<<endl;
        cout<<"Pass Type: Staff Pass"<<endl;
        cout<<"Pass ID: "<<getPassID()<<endl;
        cout<<"Holder Name: "<<getHolderName()<<endl;
        cout<<"Monthly Base fare: Rs. "<<baseFare<<endl;
        cout<<"Discount: 20%"<<endl;
     } 
   
};


int main()
{
   StudentPass student("ST935", "Ali", 3000);
   StaffPass staff("SF935", "Ahmed", 3000);

   TransportPass *pass[2];
   pass [0] = &student;
   pass [1] = &staff;

   cout<<"University Transport Fare System"<<endl;
   cout<<"--------------------------------------------------"<<endl;

   for(int i=0; i<2; i++)
   {
     pass[i] -> displayDetails();
     cout<<"Monthly Payable Fare: Rs. "<< pass[i] -> calculateFare()<<endl;
     cout<<"--------------------------------------------------"<<endl;
    }
    cout<<"\n";
    return 0;
}
