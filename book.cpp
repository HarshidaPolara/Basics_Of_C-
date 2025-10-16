#include<iostream>
#include<cstring>
using namespace std;
class book{
    char title[20];
    char au_nm[20];
    int ed;
    float price;
    int cp_ava;
    public:
    book() {
        
       strcpy(title,"");
       strcpy(au_nm,"");
        ed=0;
        price=0;
        cp_ava=0;
    }
    book(const char* a,const char* b, int x, float y, int z){
        strcpy(title,a);
       strcpy(au_nm,b);
        ed=x;
        price=y;
        cp_ava=z;
    }
    void display(){
        cout<<"Information of book:"<<endl;
        cout<<"book title:"<<title<<endl;
        cout<<"Authors name:"<<au_nm<<endl;
        cout<<"edision of book:"<<ed<<endl;
        cout<<"price of book:"<<price<<endl;
        cout<<"No. of copies available:"<<cp_ava<<endl;
    }
    float getPrice() {
        return price;
    }
};
void find_books(  book b[], int size ){
   
    for(int i=0;i<size;i++){
        if(b[i].getPrice()<250){
            b[i].display();
           std:: cout<<endl;
        }
    }
}
int main (){
  book b[5]; 
    b[0] = book("Book1", "Author1", 1, 200, 10);
    b[1] = book("Book2", "Author2", 2, 300, 20);
    b[2] = book("Book3", "Author3", 3, 150, 30);
    b[3] = book("Book4", "Author4", 4, 400, 40);
    b[4] = book("Book5", "Author5", 5, 100, 50);
    
    find_books(b,5);
    return 0;

}