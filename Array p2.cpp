#include <iostream>
using namespace std;
int main(){
	int option,n;
	int code[50],qty[50];
	string name[50];
	float price[05],total[50];
	
	do{
		cout<<"============[ Menu ]============="<<endl;
		cout<<"1. Input Product"<<endl;
		cout<<"2. Display Product"<<endl;
		cout<<"3. Search Product"<<endl;
		cout<<"4. Update Product"<<endl;
		cout<<"5. Delete Product"<<endl;
		cout<<"6. Exit"<<endl;
		cout<<"================================="<<endl;
		cout<<"Please choose Option = "; cin>>option;
		switch (option){
			case 1:{
			cout<<"==========[ Input Product ]========="<<endl;
			cout<<"How Many Product You Want to Input ; "; cin>>n;
			for(int i=0;i<n;i++){
				cout<<"Product["<<i+1<<"]"<<endl;
				cout<<"Enter Code   = ";cin>>code[i];
				cout<<"Enter Name   = ";cin>>name[i];
				cout<<"Enter Qty    = ";cin>>qty[i];
				cout<<"Enter Price  = ";cin>>price[i];
				
			}
			cout<<"Input Product Successfully"<<endl;
			break;
			
		     }
		 case 2:{
			 cout<<"=============[ Display Product ]==========="<<endl;
			 cout<<"Code\tName\tQty\tPrice\tTotal"<<endl;
			 for(int i=0;i<n;i++){
				 total[i]=qty[i]*price[i];
				cout<<code[i]<<"\t"<<name[i]<<"\t"<<qty[i]<<"\t"<<price[i]<<"\t"<<total<<endl;
			 }
			 
			 
			 
			 break;
		 }
		 case 3:{
			 cout<<"===============[ Search Product ]=============="<<endl;
			 string searchName;
			 bool check=false;
			 cout<<"Enter name to search : "; cin>>searchName;
			 for(int i=0;i<n;i++){
				if(searchName==name[i]){
					cout<<"Search Is Found"<<endl;
					cout<<code[i]<<"'\t"<<name[i]<<"\t"<<qty[i]<<"'\t"<<price[i]<<"\t"<<total[i]<<endl;
				  check=true;
					
				}
			 }
			 if(check==false){
				cout<<"Search Not Found"<<endl;
			 }
			 break;
		 }
		case 4:{
			cout<<"=============[ Update Product ]================"<<endl;
			string updateName;
			bool check=false;
			cout<<"Enter Name product your want to update : "; cin>>updateName;
			for(int i=0;i<n;i++){
				cout<<"Pleace update your product"<<endl;
				cout<<"Enter new code = "; cin>>code[i];
				cout<<"Enter new name = "; cin>>name[i];
				cout<<"Enter new qty = "; cin>>qty[i];
				cout<<"Enter new price  = "; cin>>price[i];
				cout<<"Update Successfully"<<endl;
				check=true;
			}
			if(check==false){
				cout<<"Update is fail "<<endl;
			}
			break;	
		}
		case 5:{
			cout<<"============[ Delete ]============="<<endl;
			string deleteName;
			bool check=false;
			cout<<"Enter Name product you want to delete : "; cin>>deleteName;
			for(int i=0;i<n;i++){
				if(deleteName==name[i]){
					for(int j=0;j<n;j++){
						code[j]=code[j+1];
						name[j]=name[j+1];
						qty[j]=qty[j+1];
						price[j]=price[j+1];
					}
					n--;
					cout<<"Delete Successfully"<<endl;
					check=true;
				}
			}
			break;
		}
		
		}
		
	
	}while(option!=0);
	
	
	


}
