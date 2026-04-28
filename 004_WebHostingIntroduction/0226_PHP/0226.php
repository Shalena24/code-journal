<html>
<head>
</head>
<body>
	<?php
		for ($i = 1; $i <= 6; $i++) {
			printf("\t<h%d>title%d</h%d>\n", $i, $i, $i);
		}
	?>
	
	<form method="post" action="result.php">
		Account:<input type="text" name="ID" placeholder="Please enter account number"><br>
		Password:<input type="password" name="PW" placeholder="Please enter password number"><br>
		<!--<button>type1</button>-->
		<!--<input type="button" value="type2">-->
		<input type="submit" value="Login">
		<input type="reset" value="Reset/Clear">
	</form>
</body>
</html>