int FindArrayMax( int a[], int n )
{
	int i,k=0;
	for(i=1;i<n;i++){
		if(a[k]<a[i]){
			k=i;
		}
	}
	return a[k];
}
