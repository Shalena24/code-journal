php -a
    //Method one
    $db = new PDO("mysql:host=localhost;dbname=msgboard","root","");
    exit;

    //Method two
    $mysqli = new mysqli("localhost","root","","msgboard");
    exit;

php -a
    $mysqli = new mysqli("localhost","root","","msgboard");
    $result = $mysqli->query("SELECT * FROM account");
    var_dump($result);
    $rows = $result->fetch_all(MYSQLI_ASSOC);
    print_r($rows);
    $rows = $result->fetch_all(MYSQLI_BOTH);
    print_r($rows);
    $result = $mysqli->query("INSERT INTO account SET name='jack'");
    $result = $mysqli->query("INSERT INTO account SET name='allen'");
    $result = $mysqli->query("SELECT * FROM account");
    $rows = $result->fetch_all(MYSQLI_BOTH);
    print_r($rows);