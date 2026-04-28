<html>
<head>
    <meta charset="UTF-8">
    <title>會員登入</title>
    <script>
        <?php
            if (isset($_POST["acct"])) {
                $db_name = "msgboard.db3";
                if (!file_exists($db_name)) {
                    printf("location.href='sqlite_reg.php';");
                } else {
                    $db = new SQLite3($db_name, SQLITE3_OPEN_READONLY);
                    $sql = sprintf("SELECT * FROM account WHERE acct='%s'", $_POST["acct"]);
                    $res = $db->query($sql);
                    $row = $res->fetchArray(SQLITE3_ASSOC);
                    if (!$row) {
                        printf("alert('無會員資料，請通知管理員！');");
                    } else {
                        if (password_verify($_POST["pass"], $row["pass"])) {
                            printf("alert('歡迎登入，%s');", $row["name"]);
                            printf("location.href='sqlite_reg.php';");
                        }   
                    }
                $db->close();
                }
            }
        ?>
    </script>
</head>
<body>
    <h1>會員登入</h1>
    <form method="post">
        <p>帳　　號：<input type="text" name="acct"></p>
        <p>密　　碼：<input type="password" name="pass"></p>
        <p><input type="submit" value="登入"></p>
    </form>
</body>
</html>