class Demo
{
    constructor(A,B)    
    {
        this.no1 = A
        this.no2 = B
        console.log("inside constructor");
    }

    Display()
    {
        console.log("inside demo Display");
    }
}

function main()
{
     dobj = new Demo(11,21);  

     console.log(dobj.no1);
     console.log(dobj.no2);

     dobj.Display();
    }

main();
