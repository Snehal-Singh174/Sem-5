<?php
    $n =$_POST["abc"];
    $fact = 1;
    echo "Using for loop<br>";
    for($i = $n; $i >0; $i--)
        $fact *= $i;

    echo "Factorial of $n is $fact.<br>";
    echo "Using while loop<br>";
    $n =$_POST["abc"];
    $fact = 1;
    $i = $n;
    while($i >0)
    {
        $fact *= $i;
        $i--;
    }
    echo "Factorial of $n is $fact.<br>";
    echo "Using do while loop<br>";
    $n =$_POST["abc"];
    $fact = 1;
    $i = $n;
    do
    {
        $fact *= $i;
        $i--;
    }while($i >0);
    echo "Factorial of $n is $fact.";
?>