void unzip(char* p, char buf[], int buflen)
{
	int i=0,n,j;
	char op;
	while(i<buflen-1&&*p!='\0'){
		op=*p++;
		n=0;
		if(op>='0'&&op<='9'){
			while(op>='0'&&op<='9'){
				n=n*10+op-'0';
				op=*p++;
			}
		}
            if(n==0){
                *buf++=op;
                i++;
            }else{
			    for(j=0;j<n;j++){
				    *buf++=op;
				    i++;
                }
            }
		
	}
	*buf='\0';
}
