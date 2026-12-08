// largest among three numbers

#include<iostream>

using namespace std;

void LargestAmongThree(int x,int y,int z){
   
    if(x == y && y == z){
        cout<<"all Three numbers are Equal."<<endl;
    }else if(x == y&& x > z){
        cout<<"A and B are Largest."<<endl;
    }
    else if(x == z && x >y){
        cout<<"A and C are Largest"<<endl;

    }
    else if( y ==z && y > x){
        cout<<"B and C are Largest"<<endl;
    }
    else if(x > y && x>z){
        cout<<"A is Largest"<<endl;
    }else if( y > z && y >x){
        cout<<"B is Largest"<<endl;
    }else{
        cout<<"C is Largest"<<endl;
    }
}

int main(){

    int a,b,c ;
    cout<<"Enter A: ";
    cin>>a;
    cout<<"Enter B: ";
    cin>>b;
    cout<<"Enter C: ";
    cin>>c;

    LargestAmongThree(a,b,c);
    return 0;

}