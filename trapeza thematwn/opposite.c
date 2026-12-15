int opposite(int*array,int n){
    for (int i = 0;i<n;i++){
        for (int j = i+1;j <n;j++){
            if (array[i] == - array[j])
                if (array[i]>=0){
                    return array[i];
                }
                else {
                    return array[j];
                }
        }
    }
}