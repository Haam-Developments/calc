#include<iostream>
#include<ctime>


using namespace std;



int main()
{

    float number1,number2;
    char operation;
    bool go=true;

    cout<<endl<<endl<<"\t\t\tWelcome to basic Calculator!"<<endl<<endl<<endl;
    
    while(go)
    {
        cout<<"Enter first number -->  ";
        cin>>number1;
        cout<<endl<<"Enter second number -->  ";
        cin>>number2;
        cout<<endl<<"Enter the operation symbol +, -, /, x, --> ";
        cin>>operation;

        switch(operation)
        {
            case '+':
            cout<<endl<<"The result is --> "<<number1+number2<<endl<<endl;
            break;

            case '-':
            cout<<endl<<"The result is --> "<<number1-number2<<endl<<endl;
            break;

            case '/':
            cout<<endl<<"The result is --> "<<number1/number2<<endl<<endl;
            break;

            case 'x':
            cout<<endl<<"The result is --> "<<number1*number2<<endl<<endl;
            break;


            default:
            cout<<endl<<"Enter the correct data!"<<endl<<endl;
        }


        char go_on;
        cout<<"Do you want calculation again? Enter Y/N -->  ";
        cin>>go_on;

        go=(go_on == 'Y'  || go_on == 'y')?true:false;

        if(go)
        {
            cout<<endl<<endl<<"\t\t\tWelcome to basic Calculator!"<<endl<<endl<<endl;
        }
    }





    return 0;
}