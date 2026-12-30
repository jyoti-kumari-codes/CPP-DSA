 #include<iostream>
 using namespace std;
 int main()
 {
    int n1,n2,n3,ch,max;
    {
        cout<<"enter 1 to display max using else-if"<<endl;
        cout<<"enter 2 to display max using conditional statement"<<endl;
        cout<<"enter 3 to display max using if statement"<<endl;
        cin>>ch;
        switch(ch)
        {
         case 1:
         {
          cout<<"enter three numbers"<<endl;
         cin>>n1>>n2>>n3;
         if(n1>n2 && n1>n3)
         {
            cout<<n1<<"is maximum";
         }
         else if(n2>n1 && n2>n3)
         {
            cout<<n2<<"is maximum";
         }
         else{
            cout<<n3<<"is maximum";
         }
         break;
         }

         case 2:
         {
         cout<<"enter three numbers"<<endl;
         cin>>n1>>n2>>n3;
         max=(n1>n3)?((n1>n3)?n1:n3):((n2>n3)?n2:n3);
         cout<<max<<"is maximum";
         break;
         }

         case 3:
         {
         cout<<"enter three numbers"<<endl;
         cin>>n1>>n2>>n3;
         max=n1;
         if(n2>max)
         {
            max=n2;
         }
         if(n3>max)
         {
            max=n3;
         }
         cout<<max<<"is maximum";
         break;
         }
         default:
         {
            cout<<"invalid choice";
         }
       }
       return 0;
    }
 }