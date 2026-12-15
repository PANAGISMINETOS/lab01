int popular_element(int *array,int n){
    for (int i=0;i<n;i++){
        int count = 0;
        for (int j=0;j<n;j++){
            if (array[i] == array[j]){
                count++;
            }   
        }
        if (count*4 >=  n){
            return array[i]; 
        }
        }
    return -1;
}