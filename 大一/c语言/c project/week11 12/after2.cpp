int search( int n )
{
	int i,count=0,limit=sqrt(n)+1,num,a,b,c;
	for(i=11;i<limit;i++){
		num=i*i;
		c=num%10;
		b=(num%100-c)/10;
		a=num/100;
		if(a==b||b==c||c==a){
			count++;
		}
	}
	return count;
}
