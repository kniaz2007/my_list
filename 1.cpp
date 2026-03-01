#include <iostream>
using namespace std;
struct One{
    int data;
    One* next;
};
void append(One*& head, int value){
    One* new_One=new One;
    new_One->data=value;
    new_One->next=nullptr;
    if (head==nullptr){
        head=new_One;
        return;
    }
    One* k=head;
    while (k->next!=nullptr){
        k=k->next;
    }
    k->next=new_One;
    return;
}
void print(One* head){
    if (head==nullptr){
        cout<<"[]";
        return;
    }
    One* k=head;
    while (k!=nullptr){
        cout<<k->data<<" ";
        k=k->next;
    }
}
void reduce(One*& head, int value){
    if (head==nullptr){
        cout<<"Error" <<endl<<"Not found"<<value<<" in list"<<endl<<"list is empty";
        return;
    }
    if (head->data==value){
        head=head->next;
        return;
    }
    One* k=head;
    if (k->next==nullptr){
        cout<<"Error"<<"not found "<<value<<" in list";return;
    }
    while (k->next->data!=value){
    if (k->next==nullptr){
        cout<<"Error"<<"not found "<<value<<" in list";return;
    }
        k=k->next;
    }
    if (k->next->next==nullptr){
        k->next=nullptr;
    }
    else{
        k->next=k->next->next;
    }
}
int main(){
    One* start = nullptr;
    for (int i =0; i<50; i++){append(start, i);}
    print(start);
    cout<<endl;
    for (int i =49; i>15; i--){reduce(start, i);}
    print(start);
}