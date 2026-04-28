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
                    $db = new mysqli("localhost","root","","msgboard");
                    $sql = sprintf("SELECT * FROM account WHERE acct='%s'", $_POST["acct"]);
                    $res = $db->query($sql);
                    if ($res->num_rows > 0) {
                        printf("alert('會員已存在');");
                    } else {
                        $sql = sprintf("INSERT INTO account (acct,name,pass) VALUES ('%s','%s','%s')", $_POST["acct"], $_POST["name"], password_hash($_POST["pass1"], PASSWORD_DEFAULT));
                        $db->query($sql);
                        printf("location.href='mysql_login.php';");              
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
        <p>密　　碼：<input type="password" name="pass1"></p>
        <p>確認密碼：<input type="password" name="pass2"></p>
        <p><input type="submit" value="註冊"></p>
    </form>
</body>
</html>