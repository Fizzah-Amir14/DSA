#include <iostream>
#include <string >


using namespace std;
struct Stop{
    string stopname;
    int distance;
    Stop *next;
};
class ShuttleRoute{
private:
 Stop*head;
public:
    ShuttleRoute():
    head(NULL){}

void addStop(string stopname,int distance){
    Stop *newstop=new Stop{stopname,distance,NULL};
    if(head==NULL){
        head=newstop;
        newstop->next=head;
        return;
    }
    else{
        Stop *temp=head;
       do{
        temp=temp->next;
       }while(temp->next!=head);
       temp->next=newstop;
       newstop->next=head;

    }
}


 Stop* findmaxDistance(){
    Stop*maxStop=head;
    int maxdistance=head->distance;
    Stop*current=head->next;
    while(current!=head){
        if(current->distance>maxdistance){
            maxdistance=current->distance;
            maxStop=current;
        }
            current=current->next;
        
    }return maxStop;
 }

 void insertNewStop(string newStopName){
    Stop*maxStop=findmaxDistance();
    Stop* newStop=new Stop{newStopName,maxStop->distance/2,maxStop->next};
    maxStop->distance=maxStop->distance/2;
    maxStop->next=newStop;
 }

void displayRoutes(){
     Stop *temp=head;
    
        do{
            cout<<"Stop Name: "<<temp->stopname<<"  Distance between stops:  "<<temp->distance<<"km"<<endl;
            temp=temp->next;
        }while(temp!=head);
        cout<<endl;
    }
};

int main(){
    ShuttleRoute sr;
    sr.addStop("Main Gate",100);
    sr.addStop("Water Park",250);
    sr.addStop("Food Court",150);
    sr.addStop("Zoo",200);
    cout<<"Initial routes: "<<endl;
    sr.displayRoutes();
    sr.insertNewStop("Rest Area");
    cout<<"New Stop inserted between two Consecutive Max Distances  :"<<endl;
    sr.displayRoutes();
    

    return 0;

}