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
                    $db_name = "msgboard.db3";

                    $db = new SQLite3($db_name);
                    $db->query("CREATE TABLE IF NOT EXISTS account (idno INTEGER PRIMARY KEY AUTOINCREMENT, acct varchar(32) NOT NULL, name varchar(64) NOT NULL, pass varchar(256) NOT NULL)");

                    $sql = sprintf("SELECT * FROM account WHERE acct='%s'", $_POST["acct"]);
                    $res = $db->query($sql);
                    $row = $res->fetchArray(SQLITE3_ASSOC);
                    if ($row && count($row) > 0) {
                        printf("alert('會員已存在');");
                    } else {
                        $sql = sprintf("INSERT INTO account (acct,name,pass) VALUES ('%s','%s','%s')", $_POST["acct"], $_POST["name"], password_hash($_POST["pass1"], PASSWORD_DEFAULT));
                        $db->query($sql);
                        printf("location.href='sqlite_login.php';");                
                    }
                    $db->close();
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