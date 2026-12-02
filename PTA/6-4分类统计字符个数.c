void StringCount( char s[] )
{
    int letter = 0, blank = 0, digit = 0, other = 0;
    int i = 0;
    
    // 遍历字符串直到遇到结束符 '\0'
    while (s[i] != '\0') 
    {
        char c = s[i];
        
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) 
        {
            letter++;
        } 
        else if (c == ' ' || c == '\n') 
        {
            blank++;
        } 
        else if (c >= '0' && c <= '9') 
        {
            digit++;
        } 
        else 
        {
            other++;
        }
        i++;
    }
    
    // 按照指定格式输出
    printf("letter = %d, blank = %d, digit = %d, other = %d\n", letter, blank, digit, other);
}