<?php
	//print_r($_GET);
	//var_dump($_POST);
	$hash = password_hash("qwerty", PASSWORD_DEFAULT);

	if (($_POST["ID"] == "lena") && (password_verify($_POST["PW"], $hash))) {
		echo "Login OK";
	} else {
		echo "Login FAIL";
	}
?>