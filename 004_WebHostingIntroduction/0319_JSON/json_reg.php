<html>
<head>
	<meta charset='UTF-8'>
	<title>Sign Up</title>
	<script>
		<?php 
			if (isset($_POST["acct"])) {
				if (strcmp($_POST["pass1"], $_POST["pass2"])) {
					printf("alert('Passwords are inconsistent');");
				} else {
					$filename = "member.json";
					$newmember = true;
					$member = [];
					if (file_exists($filename)) {
						$all = file_get_contents($filename);
						$member = json_decode($all, true);
						//var_dump($member)
						foreach($member as $m) {
							if (strcmp($m["ID"], $_POST["acct"]) == 0) {
								printf("alert('Member already exists');");
								$newmember = false;
								printf("location.href='json_login.php';");
								break;
							}
						}
					}
					if ($newmember) {
						array_push($member, ["ID"=>$_POST["acct"], "NAME"=>$_POST["name"], "PW"=>password_hash($_POST["pass1"], PASSWORD_DEFAULT)]);
						//var_dump($member);
						$json = json_encode($member);
						//var_dump($json);
						//var_dump(json_decode($json));
						file_put_contents($filename, $json);
						printf("location.href='json_login.php';");
						exit();
					}
				}
			}
		?>
	</script>
</head>
<body>
	<h1>Register as a member</h1>
	<form method="post">
		<p>Account:<input type="text" name="acct"></p>
		<p>Name:<input type="text" name="name"></p>
		<p>Password:<input type="password" name="pass1"></p>
		<p>Confirm Password:<input type="password" name="pass2"></p>
		<p><input type="submit" value="Sign Up"></P>
	</form>
</body>
</html>