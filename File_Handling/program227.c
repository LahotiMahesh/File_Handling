#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
    int fd = 0;       //file descripter
    char Fname[20] = {'\0'};

    printf("Enter the name of file :\n");
    scanf("%s",Fname);

    fd = creat(Fname,0777);       //owner group other  //read write excute - 4 2 1

    if(fd == -1)
    {
        printf("Unable to create the file\n");
        return -1;
    }

    printf("File is Successfully creted with FD %d\n",fd);
    return 0;
}