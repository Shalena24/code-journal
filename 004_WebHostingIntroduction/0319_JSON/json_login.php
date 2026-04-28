<html>
<head>
	<meta charset='UTF-8'>
	<title>Login</title>
	<script>
		<?php
			if (isset($_POST["acct"])) {
				$filename = "member.json";
				if (file_exists($filename)) {
					$all = file_get_contents($filename);
					$member = json_decode($all, true);
					foreach($member as $m) {
						if (strcmp($_POST["acct"], $m["ID"]) == 0 && password_verify($_POST["pass"], $m["PW"])) {
							printf("alert('Welcome, %s');", $m["NAME"]);
							break;
						}
					}
				} else {
					printf("alert('Memberless');");
					printf("location.href='json_reg.php';");
				}
			}
		?>
	</script>
</head>
<body>
	<h1>Login</h1>
	<form method="post">
		<p>Account:<input type="text" name="acct"></p>
		<p>Password:<input type="password" name="pass"></p>
		<p><input type="submit" value="Login"></p>
	</form>
</body>
</html>