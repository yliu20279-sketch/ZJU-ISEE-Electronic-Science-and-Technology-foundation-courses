void Pack(FILE *src, FILE*dst)
{
	char prev = EOF,curr, match;
	while(!feof(src)&&(curr=fgetc(src))!=EOF){
		if(curr == '\"'||curr =='\"'){
			fputc(curr, dst);
			match = prev = curr;
			while((curr=fgetc(src))!= EOF){
				fputc(curr, dst);
				if(prev !=1&& curr == match){
					break;
				}
				prev = curr;
			}
		}else if(curr =='/'){
			prev = curr;
			curr =fgetc(src);
			if(curr =='*'){
				fputc(' ',dst);
				prev = EOF;
				while((curr =fgetc(src))!= EOF)){
					if(prev =='*'&& curr =='/'){
						break;
					}
					prev=curr;
				}
			}else{ 
				fprintf(dst,curr == EOF ?"%":"%c%c",prev, curr);
			}
		}else{
			fputc(curr, dst);
		}
		prev = curr;
	}
}

