<html>
<head>
    <meta charset="UTF-8">
    <title>管理頁面</title>
    <script>
        <?php
            if (isset($_GET["act"])) {
                $db_name = "msgboard.db3";
                if (file_exists($db_name)) {
                    $db = new SQLite3($db_name);
                    switch($_GET["act"]) {
                        case "del":
                            $db->query("DELETE FROM account WHERE idno=".$_GET["id"]);
                            break;
                        case "chpw":
                            $sql = sprintf("UPDATE account SET pass='%s' WHERE idno='%d'", password_hash($_GET["pw"], PASSWORD_DEFAULT), $_GET["id"]);
                            $db->query($sql);
                            break;
                    }
                    $db->close();
                    printf("location.href='sqlite_login.php';");
                }
            }
        ?>

        function del(id) {
            if (confirm("你確定要刪除該帳號嗎？資料不可回復喔！")) {
                location.href = `?act=del&id=${id}`;
            }
        }

        function chpw(id) {
            if (confirm("你確定要修改密碼嗎？")) {
                pw = prompt("請輸入新密碼：");
                location.href = `?act=chpw&id=${id}&pw=${pw}`;
            }
        } 
    </script>
</head>
<body>
    <table border=1 cellspacing=0 cellpadding=5>
        <?php
            $db_name = "msgboard.db3";
            if (file_exists($db_name)) {
                $db = new SQLite3($db_name);
                $res = $db->query("SELECT * FROM account ORDER BY acct ASC");
                printf("<tr><th>%s</th></tr>\n",join("</th><th>",["帳號","名稱","功能"]));
                while ($row = $res->fetchArray(SQLITE3_ASSOC)) {
                    $line = [$row["acct"], $row["name"], sprintf("<button onclick=\"del(%d);\">刪除</button> <button onclick=\"chpw(%d);\">修改密碼</button>", $row["idno"], $row["idno"])];
                    printf("<tr><td>%s</td></tr>\n", join("</td><td>", $line));
                }
                $db->close();
            }
        ?>
    </table>
</body>
</html>