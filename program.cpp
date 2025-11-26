#include <iostream>
using namespace std;
int fib(int n)
{
	if(n<3)
		return 1;
	return fib(n-2)+fib(n-1);
}

int czy_nieujemna(int n)
{
	if(n<0){
        return 1;
    }
	else{
        return 0;
    }
}

int main(){
    int n;
    cin>>n;
    cout<<n<<endl;
    if (czy_nieujemna(n) == 1){
        cout<<"Ujemna";
        return 0;
    }
    cout<<fib(n)<<endl;
    
    return 0;
}