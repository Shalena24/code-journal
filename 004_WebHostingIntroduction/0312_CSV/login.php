<html>
<head>
    <meta charset="UTF-8">
    <title>會員登入</title>
    <script>
        <?php
            if (isset($_POST["acct"])) {
                $filename = "member.csv";
                if (file_exists($filename)) {
                    $fp = fopen($filename, "r");
                    while (($member = fgetcsv($fp, 1000)) !== FALSE) {
                        if (strcmp($_POST["acct"], $member[0]) == 0 && password_verify($_POST["pass"], $member[2])) {
                            printf("alert('歡迎登入，%s');", $member[1]);
                            break;
                        }
                    }
                    fclose($fp);
                } else {
                    printf("alert('無會員資料，請重新整理或註冊會員');");
                    printf("location.href='reg.php';");
                }
            }
        ?>
    </script>
</head>
<body>
    <h1>會員登入</h1>
    <form method="post">
        <p>帳　　號：<input type="text" name="acct"></p>
        <p>輸入密碼：<input type="password" name="pass"></p>
        <p><input type="submit" value="Login"></p>
    </form>
</body>
</html>