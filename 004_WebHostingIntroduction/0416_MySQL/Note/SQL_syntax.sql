sudo systemctl start mariadb
sudo mariadb -u root -p /* < msgboard.sql */

    CREATE DATABASE msgboard;
    USE msgboard;

    CREATE TABLE account (id INT, name VARCHAR(64));

    ALTER TABLE account MODIFY id INT PRIMARY KEY;
    ALTER TABLE account DROP PRIMARY KEY;
    ALTER TABLE account MODIFY id INT PRIMARY KEY AUTO_INCREMENT;
    ALTER TABLE account MODIFY name VARCHAR(64) NOT NULL DEFAULT 'fhsh';

    ALTER TABLE account ADD login TIMESTAMP DEFAULT CURRENT_TIME();
    ALTER TABLE account ADD loginVS TIMESTAMP DEFAULT CURRENT_TIMESTAMP();

    ALTER TABLE account ADD row1 INT FIRST;
    ALTER TABLE account DROP row1;

    ALTER TABLE account CHANGE login logintime TIMESTAMP;
    ALTER TABLE account MODIFY logintime TIMESTAMP DEFAULT CURRENT_TIMESTAMP();

    INSERT INTO account (id, name) VALUES (1, 'allen');
    INSERT INTO account SET id = 2, name = 'billy';
    INSERT INTO account SET name = 'candy';

    UPDATE account SET name = 'charlie' WHERE id = 3;
    DELETE FROM account WHERE id = 2;
    SELECT * FROM account;

    TRUNCATE TABLE account;
    DROP TABLE account;

    DROP DATABASE IF EXISTS msgboard;
    DROP TABLE IF EXISTS account;
    
    CREATE TABLE account (
        idno INT PRIMARY KEY AUTO_INCREMENT,
        acct VARCHAR(32) NOT NULL,
        name VARCHAR(64) NOT NULL,
        pass VARCHAR(256) NOT NULL
    );