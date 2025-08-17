#include<iostream>
#include<string>
#include<vector>
using namespace std;
struct Patient{
	string name,address,gender,disease;
	int age,id;

};
		
	vector<Patient>Hospital;
		int ID=1205;
//		Admited patient .............

	void admitpatient(){
		Patient p;
		p.id=ID++;
			cout<<"Enter Patient Full Name : ";
			cin.ignore();
			getline(cin,p.name);
	
			cout<<"Enter Age : ";
			cin>>p.age;
		
			cout<<"Enter Gender  : ";
			cin>>p.gender;
			
			cout<<"Enter Patient Full Address : ";
			cin.ignore();
			getline(cin,p.address);
		
			cout<<"Enter Patient Disease / symptoms  : ";
			cin.ignore();
			getline(cin,p.disease);
		Hospital.push_back(p);
		cout<<"Thank you Patient Admitted Successfully,  Your patient id is :"<<p.id<<endl;
		cout<<endl;
		}
//		Display paitent list ......
void Displaypatient(){
	cout<<"....................List of Admited Patients ............"<<endl;
	
	if(Hospital.empty()){
		cout<<"No Patient admitted  till now."<<endl;
		return ;
	}
	for(int i=0;i<Hospital.size();++i){
		cout<<"ID : "<<Hospital[i].id<<endl;
			cout<<"Name : "<<Hospital[i].name<<endl;
				cout<<"Age: "<<Hospital[i].age<<endl;
					cout<<"Address : "<<Hospital[i].address<<endl;	
					cout<<"Disease or symtomps: "<<Hospital[i].disease<<endl;
					cout<<endl;
	}
}
//Display Building block
void DisplayBlock(){
	cout<<"..........Display Building Block..............."<<endl;
	cout<<"\nDISEASE\t\t\t\tBUILDING BLOCK\t\tROOM NO \t"<<endl;
	cout<<"\n Fever       \t\t\tBUILDING BLOCK:A\tROOM NO:21 \t"<<endl;
	cout<<"Skin Disease\t\t\tBUILDING BLOCK:B\tROOM NO:8\t"<<endl;
	cout<<"Eye Problem\t\t\tBUILDING BLOCK:B\tROOM NO: 5 \t"<<endl;
	cout<<"Kardiology\t\t\tBUILDING BLOCK:A\tROOM NO:19 \t"<<endl;
	cout<<"Neurology\t\t\tBUILDING BLOCK:B\tROOM NO:8\t"<<endl;
	cout<<"Dental   \t\t\tBUILDING BLOCK:B\tROOM NO: 5 \t"<<endl;
	cout<<"X-RAY     \t\t\tBUILDING BLOCK:A\tROOM NO:19 \t"<<endl;
}
//Discharge function 
	void DischargePatient(){ 
		if(Hospital.empty()){
			cout<<"! No Patient Admitted now  ."<<endl;
			return;
		}
		int pid;
		cout<<"Enter yout Patient ID :";
		cin>>pid;
		for(int j=0;j<Hospital.size();j++){
			if(Hospital[j].id==pid){
				cout<<"\n Patient"<<Hospital[j].name<<"id:("<<pid<<") Discharged Successfully "<<endl;
				
			//Hospital.erase(Hospital[j]);
Hospital.erase(Hospital.begin() + j);

				return;
			} 
		}
		cout<<"Patient id("<<pid<<") was not found ."<<endl;
	}

//Display choice list
		
		void displayOption(){
				int choice;
				cout<<"Choose any one option below......"<<endl;
			cout<<"1. Admit Patient."<<endl;
			cout<<"2. Display Patient List ."<<endl;
			cout<<"3. Display Building Block."<<endl;
			cout<<"4. Discharge Patient ."<<endl;
			cout<<"5. Exit ."<<endl;
			cout<<"Enter any Option : ";
	cin>>choice;
	cout<<endl;
	do{
			switch (choice) {
			case 1: 
				admitpatient();
					cout<<endl;
	displayOption();
			break;
			case 2:
				Displaypatient();
				cout<<endl;
					displayOption();
				break;
				case 3:
					DisplayBlock();
					cout<<endl;
					displayOption();
					break;
					case 4:
						DischargePatient();
						cout<<endl;
						displayOption();
					break;
					case 5:
					cout<<"Exiting....."<<endl;
				
					break;
					
					default:
						cout<<"Invalid choice, try again.... "<<endl;
						
				
		}
		cout<<endl;
	} while(choice != 5);

		

		}

int main(){

cout<<" --------- HOSPITAL MANAGEMENT ---------------"<<endl;
		
	displayOption();
	


	
	
	return 0;
}
