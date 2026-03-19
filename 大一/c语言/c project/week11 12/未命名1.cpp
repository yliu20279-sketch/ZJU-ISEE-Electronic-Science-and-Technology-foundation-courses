int queryRec(int a[], int left, int right, int value);
{
	int index=-1;
	int mid=(left+right)/2;
	if(a[mid]==value){
		return mid;
	}else if(a[mid]>value){
		return queryRce(a,left,mid-1,value);
	}else{
		return queryRce(a,mid+1,right,value);
	}
	return -1;
}
