aramarak@inception:~/Inception$ echo "=== BEFORE ==="

OLD_IP=$(docker inspect -f '{{range .NetworkSettings.Networks}}{{.IPAddress}}{{end}}' wordpress)
NGINX_ID=$(docker inspect -f '{{.Id}}' nginx)

echo "WordPress IP: $OLD_IP"
echo "NGINX ID: $NGINX_ID"

curl -kI https://aramarak.42.fr

echo "=== REMOVE WORDPRESS ==="

docker compose -f srcs/docker-compose.yml rm -sf wordpress

echo "=== RESERVE OLD IP ==="

docker run -d \
    --name inception_ip_test \
    --network inception \
    --ip "$OLD_IP" \
    --entrypoint sleep \
    nginx:inception 600

echo "=== RECREATE WORDPRESS ==="

docker compose -f srcs/docker-compose.yml up -d --no-deps wordpress

sleep 10

echo "=== NEW IP ==="

echo "OLD IP: $OLD_IP"
echo "NEW IP: $(docker inspect -f '{{range .NetworkSettings.Networks}}{{.IPAddress}}{{end}}' wordpress)"

echo "=== DNS ==="

docker exec nginx getent hosts wordpress

make psrm -f inception_ip_test -f '{{.Id}}' nginx)"
=== BEFORE ===
WordPress IP: 172.18.0.5
NGINX ID: 8fcfc74537490702ab0d2f53deff2973558fcf3c2151debd1c7a528c27031cc9
HTTP/1.1 200 OK
Server: nginx
Date: Mon, 14 Dec 2026 17:17:47 GMT
Content-Type: text/html; charset=UTF-8
Connection: keep-alive
Link: <https://aramarak.42.fr/index.php?rest_route=/>; rel="https://api.w.org/"

=== REMOVE WORDPRESS ===
[+] stop 1/1
[+] remove 1/1
 ✔ Container wordpress Removed                                                                                            0.2s
=== RESERVE OLD IP ===
66e2bfe01c9103a8d557d20de39757c2168d716033f61977189fc3cc510784c1
=== RECREATE WORDPRESS ===
[+] up 1/1
 ✔ Container wordpress Started                                                                                            0.2s
=== NEW IP ===
OLD IP: 172.18.0.5
NEW IP: 172.18.0.3
=== DNS ===
172.18.0.3      wordpress
=== PHP-FPM ===
php-fpm8.2
=== HTTPS ===
HTTP/1.1 200 OK
Server: nginx
Date: Mon, 14 Dec 2026 17:17:59 GMT
Content-Type: text/html; charset=UTF-8
Connection: keep-alive
Link: <https://aramarak.42.fr/index.php?rest_route=/>; rel="https://api.w.org/"

=== NGINX ID ===
OLD ID: 8fcfc74537490702ab0d2f53deff2973558fcf3c2151debd1c7a528c27031cc9
NEW ID: 8fcfc74537490702ab0d2f53deff2973558fcf3c2151debd1c7a528c27031cc9
=== CLEANUP ===
inception_ip_test
docker compose -f srcs/docker-compose.yml ps
NAME        IMAGE                 COMMAND                  SERVICE     CREATED          STATUS          PORTS
mariadb     mariadb:inception     "/usr/local/bin/setu…"   mariadb     8 minutes ago    Up 5 minutes    3306/tcp
nginx       nginx:inception       "/usr/local/bin/setu…"   nginx       8 minutes ago    Up 4 minutes    0.0.0.0:443->443/tcp, [::]:443->443/tcp
wordpress   wordpress:inception   "/usr/local/bin/setu…"   wordpress   11 seconds ago   Up 11 seconds   9000/tcp
aramarak@inception:~/Inception$ 
