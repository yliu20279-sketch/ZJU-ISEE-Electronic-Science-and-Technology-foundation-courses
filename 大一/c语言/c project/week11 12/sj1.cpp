
void insert(int a[], int value)
{
	if(Count==MAXN)return;
	int i,temp;
	a[Count]=value;
	i=Count-1;
	while(i>=0&&a[i]>a[i+1]){
		temp=a[i];
		a[i]=a[i+1];
		a[i+1]=temp;
		i--;
	}
	Count++;
}
void inputArray(int a[])
{
	int n,value;
	scanf("%d",&n);
	while(n--){
		scanf("%d",&value);
		insert(a,value);
	}
}
void delete(int a[],int value)
{
	int i,flag=1,n=Count;
	for(i=0;i<n;i++){
		if(a[i]==value){
			for(j=i;j<n-1;j++){
				a[j]=a[j+1];
			}
			flag=0;
			Count--;
		}
	}
	if(flag){
		printf("This element does not exist.");
	}
}
void query(int a[],int value)
{
	int mid,left=0,right=Count-1;
	while(left<right){
		mid=(left+right)/2;
		if(value==a[mid]){
			printf("%d",mid);
			return;
		}else if(value<a[mid]){
			right=mid-1;
		}else{
			left=mid+1;
		}
	}
	printf("This element does not exist.");
}
