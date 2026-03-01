#include<iostream> 
using namespace std ;
int main(){
    int array[]={1,2,3,4,5,6};
    int size =6;
    int targetsum=10;
    int triplets=0;
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){ 
            for( int k=j+1;k<size;k++){

            
            if(array[i]+ array[k]+array[j]==targetsum){
               triplets++;

            }
        }}
    }cout<<triplets<<endl;
    return 0;

}