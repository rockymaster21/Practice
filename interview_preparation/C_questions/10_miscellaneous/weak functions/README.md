
If weak and string functions in same file: 
------------------------------------------
We cannot define the same weak and strong function in a single C source file

`Result`: Compilation error — redefinition of `display`.

command to run the application:
------------------------------
`
$ gcc main.c test.c -o app
`

=> now we can see result as `strong Application`.

=> if strong Application is not defined then default Application will executed/called.