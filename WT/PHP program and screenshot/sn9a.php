<?php
$servername = "localhost";
$username = "root";
$password = "";
$dbname = "snehal";

// Create connection
$conn = new mysqli($servername, $username, $password, $dbname);
// Check connection
if ($conn->connect_error) {
    die("Connection failed: " . $conn->connect_error);
}
if(isset($_POST['i']))
{
$a=$_POST['u1'];
$b=$_POST['p1'];
$sql = "INSERT INTO registration (User, password1)
VALUES ('$a', '$b')";

if ($conn->query($sql) === TRUE) {
    echo "New record created successfully";
} else {
    echo "Error: " . $sql . "<br>" . $conn->error;
}
}
if(isset($_POST['u']))
{
$a=$_POST['u1'];
$b=$_POST['p1'];
$sql = "UPDATE registration SET password1='$b' WHERE User='$a'";

if ($conn->query($sql) === TRUE) {
    echo "Record updated successfully";
} else {
    echo "Error updating record: " . $conn->error;
}
}
if(isset($_POST['d']))
{
$a=$_POST['u1'];
$b=$_POST['p1'];
$sql = "DELETE FROM registration WHERE User='$a'";

if ($conn->query($sql) === TRUE) {
    echo "Record deleted successfully";
} else {
    echo "Error deleting record: " . $conn->error;
}
}
if(isset($_POST['s']))
{
$a=$_POST['u1'];
$b=$_POST['p1'];
$sql = "SELECT User,password1 FROM registration WHERE User='$a'";
$result = $conn->query($sql);

if ($result->num_rows > 0) {
    // output data of each row
    while($row = $result->fetch_assoc()) {
        echo "Name " . $row["User"]. " - Password: " . $row["password1"]. "<br>";
    }
} else {
    echo "0 results";
}
}
$conn->close();
?>

