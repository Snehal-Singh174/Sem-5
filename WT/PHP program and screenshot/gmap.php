<html>
<head>
<!-- JAVASCRIPT -->
<script src="http://maps.googleapis.com/maps/api/js"></script>
<script>
function initialize() {
  var mapProp = {
    center:new google.maps.LatLng(21.1700, 72.8300),
    zoom:5,
    mapTypeId:google.maps.MapTypeId.ROADMAP
  };
  var map=new google.maps.Map(document.getElementById("googleMap"),mapProp);
 /* var name=document.getElementById("txtuname").value;
document.write(name);*/
}
google.maps.event.addDomListener(window, 'load', initialize);
</script>
<title>Google Maps</title>
</head>
<body>
<div id="googleMap" style="width:800;height:500px;"></div>
<input type="text" id="txtuname" value="ABC">
</body>
</html>
