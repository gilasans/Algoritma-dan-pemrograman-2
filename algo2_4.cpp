// pointer : variabel yang berisi alamat memory v lain
#include <iostream>
using namespace std;
main (){
    int nilai=100;
    int *pNilai;
    
    pNilai=&nilai;
    
    cout<<pNilai<<endl;
    cout<<&pNilai<<endl;
    cout<<*pNilai<<endl;
    
    // pointer Array
    int data []={10,20,30,40,50};
    int *pData;
    pData=&data[0];
    cout<<pData<<endl;
    
    cout<<"\ntampil array dengan looping biasa";
    for(int i=0;i<5;i++){
        cout<<data[i]<<" ";
    }
    
    cout<<"\ntampil array dengan pointer";
    for(int j=1;j<=5;j++){
        cout<<"Data "<<*pData<<"Berada pada alamat "<<pData<<" ";
    }
}

