#include<iostream>
 using namespace std;
 int main()
 {
    int n1,n2,n3,n4,ans,temp,ch;
    do
    {
    cout<<"for sum of three numbers choose 1"<<endl;
    cout<<"for average of four numbers choose 2"<<endl;
    cout<<"for maximum of two numbers choose 3"<<endl;
    cout<<"for swapping of two numbers without third variable choose 4"<<endl;
    cout<<"for swapping of two numbers with third variable choose 5"<<endl;
    cout<<"for terminate the program choose 6"<<endl;
    cout<<"enter your choice"<<endl;
    cin>>ch;
    switch(ch)
    {
        case 1:
        {
            cout<<"enter three numbers"<<endl;
            cin>>n1>>n2>>n3;
            ans=n1+n2+n3;
            cout<<"sum of three numbers="<<ans<<endl;
            break;
        }
        case 2:
        {
            cout<<"enter four numbers"<<endl;
            cin>>n1>>n2>>n3>>n4;
            ans=(n1+n2+n3+n4)/4;
            cout<<"average of four numbers="<<ans<<endl;
            break;
        }
        case 3:
        {
            cout<<"enter two numbers"<<endl;
            cin>>n1>>n2;
            if(n1>n2)
            {
                cout<<n1<<"is greater"<<endl;
            }
            else
            {
                cout<<n2<<"is greater"<<endl;
            }
        }
        case 4:
        {
            cout<<"enter two numbers"<<endl;
            cin>>n1>>n2;
            n1=n1+n2;
            n2=n1-n2;
            n1=n1-n2;
            cout<<"after swapping n1="<<n1<<"and n2="<<n2<<endl;
            break;
        }
        case 5:
        {
            cout<<"enter two numbers"<<endl;
            cin>>n1>>n2>>temp;
            temp=n1;
            n1=n2;
            n2=temp;
            cout<<"after swapping n1="<<n1<<"and n2="<<n2<<endl;
            break;
        }
        case 6:
        {
            cout<<"program terminated"<<endl;
            break;
        }
        default:
        cout<<"invalid choice";
    }
    }while (ch!=6);
    return 0;
 }    



    
    