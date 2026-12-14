make ps
docker exec wordpress wp post list --allow-root
curl -kI https://aramarak.42.fr

aramarak@inception:~/Inception$ make ps
docker exec wordpress wp post list --allow-root
curl -kI https://aramarak.42.fr
docker compose -f srcs/docker-compose.yml ps
NAME        IMAGE                 COMMAND                  SERVICE     CREATED         STATUS         PORTS
mariadb     mariadb:inception     "/usr/local/bin/setu…"   mariadb     2 minutes ago   Up 2 minutes   3306/tcp
nginx       nginx:inception       "/usr/local/bin/setu…"   nginx       2 minutes ago   Up 2 minutes   0.0.0.0:443->443/tcp, [::]:443->443/tcp
wordpress   wordpress:inception   "/usr/local/bin/setu…"   wordpress   2 minutes ago   Up 2 minutes   9000/tcp
ID	post_title	post_name	post_date	post_status
1	Hello world!	hello-world	2026-12-14 16:40:50	publish
HTTP/1.1 200 OK
Server: nginx
Date: Mon, 14 Dec 2026 17:26:11 GMT
Content-Type: text/html; charset=UTF-8
Connection: keep-alive
Link: <https://aramarak.42.fr/index.php?rest_route=/>; rel="https://api.w.org/"

aramarak@inception:~/Inception$ 
