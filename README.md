aramarak@inception:~/Inception$ for service in mariadb wordpress nginx
do
    echo "=== TESTING $service ==="

    echo "Restart policy:"
    docker inspect -f '{{.HostConfig.RestartPolicy.Name}}' "$service"

    echo "Restart count BEFORE:"
    docker inspect -f '{{.RestartCount}}' "$service"

    PID=$(docker inspect -f '{{.State.Pid}}' "$service")
    echo "Killing PID: $PID"

    sudo kill -9 "$PID"

    sleep 10

    echo "Restart count AFTER:"
    docker inspect -f '{{.RestartCount}}' "$service"

    echo "Container status:"
    docker inspect -f '{{.State.Status}}' "$service"

    echo "HTTPS:"
    curl -kI https://aramarak.42.fr

    echo
done

make ps
=== TESTING mariadb ===
Restart policy:
on-failure
Restart count BEFORE:
0
Killing PID: 20999
[sudo] password for aramarak: 
Restart count AFTER:
1
Container status:
running
HTTPS:
HTTP/1.1 200 OK
Server: nginx
Date: Mon, 14 Dec 2026 17:12:57 GMT
Content-Type: text/html; charset=UTF-8
Connection: keep-alive
Link: <https://aramarak.42.fr/index.php?rest_route=/>; rel="https://api.w.org/"


=== TESTING wordpress ===
Restart policy:
on-failure
Restart count BEFORE:
0
Killing PID: 21069
Restart count AFTER:
1
Container status:
running
HTTPS:
HTTP/1.1 200 OK
Server: nginx
Date: Mon, 14 Dec 2026 17:13:08 GMT
Content-Type: text/html; charset=UTF-8
Connection: keep-alive
Link: <https://aramarak.42.fr/index.php?rest_route=/>; rel="https://api.w.org/"


=== TESTING nginx ===
Restart policy:
on-failure
Restart count BEFORE:
0
Killing PID: 21150
Restart count AFTER:
1
Container status:
running
HTTPS:
HTTP/1.1 200 OK
Server: nginx
Date: Mon, 14 Dec 2026 17:13:18 GMT
Content-Type: text/html; charset=UTF-8
Connection: keep-alive
Link: <https://aramarak.42.fr/index.php?rest_route=/>; rel="https://api.w.org/"


docker compose -f srcs/docker-compose.yml ps
NAME        IMAGE                 COMMAND                  SERVICE     CREATED         STATUS          PORTS
mariadb     mariadb:inception     "/usr/local/bin/setu…"   mariadb     4 minutes ago   Up 30 seconds   3306/tcp
nginx       nginx:inception       "/usr/local/bin/setu…"   nginx       4 minutes ago   Up 9 seconds    0.0.0.0:443->443/tcp, [::]:443->443/tcp
wordpress   wordpress:inception   "/usr/local/bin/setu…"   wordpress   4 minutes ago   Up 20 seconds   9000/tcp
aramarak@inception:~/Inception$ 
