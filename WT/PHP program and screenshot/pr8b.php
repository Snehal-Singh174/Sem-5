<?php
$a=$_POST["user"];
$b=$_POST["pass"];
$c=array($a=>$b);
foreach ($c as $k=>$v)
{
	echo "Username is " .$k." and password is " .$v;
	echo "<br>";
}

?>