void printO(int N, int M){
    
    int i;
    int j;
    
    if(N > 0 && M > 0){
     for (i = 0; i< N; i++){
        for(j = 0; j< M;j++){
            cout << "O";
        }
        cout << endl;
     }   
    }else{
      cout << "Invalid input";  
    }
    
}