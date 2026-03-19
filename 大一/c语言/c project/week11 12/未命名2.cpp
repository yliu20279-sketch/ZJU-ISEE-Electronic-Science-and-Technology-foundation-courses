char *match( char *s, char ch1, char ch2 )
{
	char * i=s;
	char *p=NULL,*q;
	for(;*i!=ch1&&*i!='\0';i++);
	if(*i=='\0') {
		putchar('\n');
	return p;
	}
	else p=i;
	for(;*i!=ch2&&*i!='\0';i++);
	q=i;
	for(i=p;i<=q;i++){
		putchar(*i);
	}
	return p;
}
