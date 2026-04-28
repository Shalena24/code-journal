<html>
<head>
    <meta charset="UTF-8">
    <title>註冊會員</title>
    <script>
        <?php
            if (isset($_POST["acct"])) {
                if (strcmp($_POST["pass1"], $_POST["pass2"])) {
                    printf("alert('密碼不一致');");
                } else {
                    $filename = "member.csv";
                    $newmember = true;
                    if (file_exists($filename)) {
                        $fp = fopen($filename, "r");
                        while(($member = fgetcsv($fp, 1000)) !== FALSE) {
                            if (strcmp($member[0], $_POST["acct"]) == 0) {
                                printf("alert('帳號已存在');");
                                $newmember = false;
                                printf("location.href='login.php';");
                                break;
                            }
                        }
                        fclose($fp);
                    }
                    if ($newmember) {
                            $fp = fopen($filename, "a");
                            fputcsv($fp, [$_POST["acct"], $_POST["name"], password_hash($_POST["pass1"], PASSWORD_DEFAULT)]);
                            fclose($fp);
                            printf("location.href='login.php';");
                    }
                }
            }
        ?>
    </script>
</head>
<body>
    <h1>註冊會員</h1>
    <form method="post">
        <p>帳　　號：<input type="text" name="acct"></p>
        <p>名　　稱：<input type="text" name="name"></p>
        <p>輸入密碼：<input type="password" name="pass1"></p>
        <p>確認密碼：<input type="password" name="pass2"></p>
        <p><input type="submit" value="Sign Up"></p>
    </form>
</body>
</html>