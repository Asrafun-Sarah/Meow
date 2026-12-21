#include<iostream>

using namespace std ;

class LibraryItem{
    public:
    virtual void displayInfo(){
        cout<<"Library item information . "<<endl ;
    }
};

class Book : public LibraryItem{
    private:
    string title ;
    string author ;

    public:
    Book(string t , string a ) : title(t),author(a){}
    void displayInfo() override {
        cout<<"Book title : "<<title<<endl ;
        cout<<"Author : "<<author<<endl ;
    }
};

class Magazine : public LibraryItem{
    private:
    string name ;
    int issueNumber ;
    public:
    Magazine(string n , int issue) : name(n), issueNumber(issue){}
    void displayInfo() override {
        cout<<"Magazine name : "<<name<<endl ; 
        cout<<"Issue Number : "<<issueNumber<<endl ; 
    }
};

void showLibraryItems(LibraryItem *items[] , int size ){
    for(int i = 0 ; i < size ; i++){
        items[i]->displayInfo() ;
    }
}

int main(){
    Book b1("Programming Languages", "Mark Twen ") ;
    Magazine m1("National Geography",101) ;

    LibraryItem * arr[2] ; 
    arr[0] = &b1;
    arr[1] = &m1;

    showLibraryItems(arr, 2);
    
    return 0 ;
}