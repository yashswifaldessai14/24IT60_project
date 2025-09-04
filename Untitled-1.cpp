#include <iostream>
using namespace std;
const int MAX_SIZE=5;
int queue[MAX_SIZE];
int front=-1,rear=-1;
void enqueue(){
    if (rear==MAX_SIZE-1){
        cout<<"Queue Overflow: cannot enque. The queue is full.\n";
    }
    else{
        int value;
        cout<<"Enter the value to enqueue:";
        cin>>value;
        if(front==-1){
            front=0;
        }
        rear++;
        queue[rear]=value;
        cout<<value<<" inserted into the queue.\n";
    }
}
void dequeue(){
    if(front==-1||front>rear){
        cout<<"Queue Overflow: cannot enque. The queue is full.\n";
    }
    else{
        int value =queue[front];
        cout<<value<<" removed from the queue.\n";
        front++;
        if (front>rear){
            front=rear=-1;
        }
    }
}
void peek(){
    if(front==-1||front>rear){
        cout<<"Queue is empty. No front element.\n";
    }
    else{
        cout<<"Front element: "<<queue[front]<<endl;
    }
}
void display(){
    if (front==-1||front>rear){
        cout<<"Queue is empty.\n";
    }
    else{
        cout<<"Queue element:";
        for(int i= front; i<=rear;i++){
            cout<<queue[i]<< " ";
        }
        cout<<endl;
    }
}
int main(){
    int choice;
    cout<<"\nQueue Operation Menu:\n";
    cout<<"1. Enqueue \n";
    cout<<"2.Dequeue \n";
    cout<<"3. Peek \n";
    cout<<"4.Display Queue \n";
    cout<<"5. Exit\n";
    do{cout<<"Enter your choice:";
        cin>>choice;
        switch (choice){
            case 1:
            enqueue();
            break;
            case 2:
            dequeue();
            break;
            case 3:
            peek();
            break;
            case 4:
            display();
            break;
            case 5:
            cout<<"Exiting program.\n";
            break;
            default:
            cout<<"Invalid choice. Please try again.\n";
        }
    }
    while(choice !=5);
    return 0;
}
