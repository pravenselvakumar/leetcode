

char * mergeAlternately(char * word1, char * word2){
    int len1=strlen(word1);
    int len2=strlen(word2);
    char *str=malloc((len1+len2+1)*sizeof(char));
    int i=0,j=0;
    while(i<len1||i<len2)
    {
        if(i<len1)
        {
            str[j++]=word1[i];
        }
        if(i<len2)
        {
            str[j++]=word2[i];
        }
        i++;
    }
    str[j]='\0';
    return str;

}