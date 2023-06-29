bool Pop(int &a){
        if(isEmpty()) return false;
        a=stackarray[top--];
        return true;