#include<iostream>
using namespace std;
class Matrix{
    public:
     int mat[3][3];
    void get();
    void display();
    friend Matrix addmatrix();
};
void Matrix :: get(){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<"Enter matrix elements:";
            cin>>mat[i][j];

        }
    }
}
void Matrix ::display(){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<mat[i][j]<<"";
        }
        cout<<endl;
    }
} 
Matrix addmatrix( Matrix m1, Matrix m2){
    Matrix sum;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            sum.mat[i][j]= m1.mat[i][j]+m2.mat[i][j];
        }
        cout<<endl;
    }
    return sum;
}
int main(){
    Matrix m1, m2;
    cout<<"For matrix 1"<<endl;
    m1.get();
    cout<<"For matrix 2"<<endl;
    m2.get();
    Matrix addition=addmatrix(m1,m2);
    cout<< "resultant matrix:"<<endl;
    addition.display();

}
