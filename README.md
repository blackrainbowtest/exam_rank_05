aramarak@inception:~/Inception$ echo "=== POSTS BEFORE ==="
docker exec wordpress wp post list --allow-root

echo "=== CONTAINER IDs BEFORE ==="
docker compose -f srcs/docker-compose.yml ps -q

echo "=== REMOVE CONTAINERS ==="
make down

echo "=== DATA DIRECTORIES ==="
ls -ld /home/aramarak/data/*

echo "=== START INFRASTRUCTURE ==="
make

echo "=== CONTAINER IDs AFTER ==="
docker compose -f srcs/docker-compose.yml ps -q
=== POSTS BEFORE ===
ID	post_title	post_name	post_date	post_status
1	Hello world!	hello-world	2026-12-14 16:40:50	publish
=== CONTAINER IDs BEFORE ===
6a90299726f1c6a16c1d9ecf01de157500897ad9b2ef1a8731ba6c22fc464a83
ac9f2a39134a055722c039303f61674d52e2c6fd1b799dd9cf08cea473adf956
a80b032c3d10f43005c2fbfbf4719adb1e56a9d7e2d1cff492cacf1cce40682a
=== REMOVE CONTAINERS ===
docker compose -f srcs/docker-compose.yml down
[+] down 4/4
 ✔ Container nginx     Removed                                                                                            0.4s
 ✔ Container wordpress Removed                                                                                            0.2s
 ✔ Container mariadb   Removed                                                                                            0.4s
 ✔ Network inception   Removed                                                                                            0.1s
=== DATA DIRECTORIES ===
drwxr-xr-x 6 dhcpcd   netdev   4096 Dec 14 21:08 /home/aramarak/data/mariadb
drwxr-xr-x 5 www-data www-data 4096 Dec 14 20:40 /home/aramarak/data/wordpress
=== START INFRASTRUCTURE ===
sh srcs/setup.sh
Inception environment is ready.
mkdir -p /home/aramarak/data/mariadb
mkdir -p /home/aramarak/data/wordpress
docker compose -f srcs/docker-compose.yml up -d --build
[+] Building 2.1s (32/32) FINISHED                                                                                            
 => [internal] load local bake definitions                                                                               0.0s
 => => reading from stdin 1.49kB                                                                                         0.0s
 => [wordpress internal] load build definition from Dockerfile                                                           0.0s
 => => transferring dockerfile: 826B                                                                                     0.0s
 => [nginx internal] load build definition from Dockerfile                                                               0.0s
 => => transferring dockerfile: 440B                                                                                     0.0s
 => [mariadb internal] load build definition from Dockerfile                                                             0.0s
 => => transferring dockerfile: 421B                                                                                     0.0s
 => [nginx internal] load metadata for docker.io/library/debian:bookworm                                                 1.2s
 => [wordpress internal] load .dockerignore                                                                              0.0s
 => => transferring context: 71B                                                                                         0.0s
 => [mariadb internal] load .dockerignore                                                                                0.0s
 => => transferring context: 71B                                                                                         0.0s
 => [nginx internal] load .dockerignore                                                                                  0.0s
 => => transferring context: 71B                                                                                         0.0s
 => [mariadb 1/5] FROM docker.io/library/debian:bookworm@sha256:1d04200c2ece1d4d75a2a6f8e11ebce7d86a2ae28b34bb2c9cbb3ee  0.1s
 => => resolve docker.io/library/debian:bookworm@sha256:1d04200c2ece1d4d75a2a6f8e11ebce7d86a2ae28b34bb2c9cbb3ee9f4953e7  0.0s
 => [nginx internal] load build context                                                                                  0.0s
 => => transferring context: 120B                                                                                        0.0s
 => [mariadb internal] load build context                                                                                0.0s
 => => transferring context: 121B                                                                                        0.0s
 => [wordpress internal] load build context                                                                              0.0s
 => => transferring context: 118B                                                                                        0.0s
 => CACHED [wordpress 2/7] RUN apt-get update &&     apt-get install -y --no-install-recommends         php8.2-fpm       0.0s
 => CACHED [wordpress 3/7] RUN curl -fsSL     https://github.com/wp-cli/wp-cli/releases/download/v2.12.0/wp-cli-2.12.0.  0.0s
 => CACHED [wordpress 4/7] COPY conf/www.conf /etc/php/8.2/fpm/pool.d/www.conf                                           0.0s
 => CACHED [wordpress 5/7] COPY tools/setup.sh /usr/local/bin/setup.sh                                                   0.0s
 => CACHED [wordpress 6/7] RUN chmod +x /usr/local/bin/setup.sh &&     mkdir -p /run/php /var/www/html                   0.0s
 => CACHED [wordpress 7/7] WORKDIR /var/www/html                                                                         0.0s
 => CACHED [nginx 2/5] RUN apt-get update &&     apt-get install -y --no-install-recommends         nginx         opens  0.0s
 => CACHED [nginx 3/5] COPY conf/nginx.conf /etc/nginx/nginx.conf                                                        0.0s
 => CACHED [nginx 4/5] COPY tools/setup.sh /usr/local/bin/setup.sh                                                       0.0s
 => CACHED [nginx 5/5] RUN chmod +x /usr/local/bin/setup.sh &&     mkdir -p /etc/nginx/ssl /run/nginx /var/www/html      0.0s
 => CACHED [mariadb 2/5] RUN apt-get update &&     apt-get install -y --no-install-recommends         mariadb-server     0.0s
 => CACHED [mariadb 3/5] COPY conf/mariadb.cnf /etc/mysql/mariadb.conf.d/99-inception.cnf                                0.0s
 => CACHED [mariadb 4/5] COPY tools/setup.sh /usr/local/bin/setup.sh                                                     0.0s
 => CACHED [mariadb 5/5] RUN chmod +x /usr/local/bin/setup.sh                                                            0.0s
 => [nginx] exporting to image                                                                                           0.2s
 => => exporting layers                                                                                                  0.0s
 => => exporting manifest sha256:94cd7d974b57acdc27b70c1b861f78f960ce763ebcc787ce1bcf2749a146fbad                        0.0s
 => => exporting config sha256:3d17d47bc03ce702eaaffd5c54e2fcd088be2c9b9fcfd8db3c02055824c2afdb                          0.0s
 => => exporting attestation manifest sha256:cf5c045a24ed397d41cda9d78c6bd4fc7f8f2d59f2f8a59c28b0f9baa1ddad65            0.1s
 => => exporting manifest list sha256:b478773dbeace0596dee014ee8177fe769d88de3faa2618177eef38cfc7e7792                   0.0s
 => => naming to docker.io/library/nginx:inception                                                                       0.0s
 => => unpacking to docker.io/library/nginx:inception                                                                    0.0s
 => [mariadb] exporting to image                                                                                         0.2s
 => => exporting layers                                                                                                  0.0s
 => => exporting manifest sha256:ee1f3ce86af14ab68eca9fe25fc4a2a4b3cd453d1cacf86a48a44c6663a9de6d                        0.0s
 => => exporting config sha256:7505e541dfb9575b601f59d6ef24b4e92d58de8ca040ba94087669049c0912bd                          0.0s
 => => exporting attestation manifest sha256:4e337976b9c7f1010201cf403f91d23f545b5715079c62913c5b66a48d6bd616            0.1s
 => => exporting manifest list sha256:65cc6f57655bea8ec96847ccf934004517b88f20cf262c98eea61615a20184e3                   0.0s
 => => naming to docker.io/library/mariadb:inception                                                                     0.0s
 => => unpacking to docker.io/library/mariadb:inception                                                                  0.0s
 => [wordpress] exporting to image                                                                                       0.2s
 => => exporting layers                                                                                                  0.0s
 => => exporting manifest sha256:c076a84dcb975f1bb612e967f2eadf7c0e292a1eeed6032848c0e32b60d84987                        0.0s
 => => exporting config sha256:d0c1dd866dc864e6e69d29a2883149ea294d9ac401eaaf42aa90c02f9cb5a695                          0.0s
 => => exporting attestation manifest sha256:44c4666a3146ebca82a2a0f8137fabc8ee6b8a8b1b6f6803c68d6cba7aff693f            0.1s
 => => exporting manifest list sha256:6b0d463a2570b1af3de561604e295c7e1c91884ccb0efd3c39dbb742c4d6f4b4                   0.1s
 => => naming to docker.io/library/wordpress:inception                                                                   0.0s
 => => unpacking to docker.io/library/wordpress:inception                                                                0.0s
 => [nginx] resolving provenance for metadata file                                                                       0.1s
 => [mariadb] resolving provenance for metadata file                                                                     0.0s
 => [wordpress] resolving provenance for metadata file                                                                   0.0s
[+] up 7/7
 ✔ Image nginx:inception     Built                                                                                        2.3s
 ✔ Image mariadb:inception   Built                                                                                        2.2s
 ✔ Image wordpress:inception Built                                                                                        2.3s
 ✔ Network inception         Created                                                                                      0.1s
 ✔ Container mariadb         Started                                                                                      0.4s
 ✔ Container wordpress       Started                                                                                      0.5s
 ✔ Container nginx           Started                                                                                      0.7s
=== CONTAINER IDs AFTER ===
4a224938759acd9c21a9c988dd976d1981fa8d30e69be82b746de3a4f75405f4
8fcfc74537490702ab0d2f53deff2973558fcf3c2151debd1c7a528c27031cc9
ee2fa47ecf58752c932097292562686493605953878fa4c6f4af56eef7b4c553
aramarak@inception:~/Inception$ echo "=== POSTS AFTER ==="
docker exec wordpress wp post list --allow-root

echo "=== USERS AFTER ==="
docker exec wordpress wp user list --allow-root

echo "=== HTTPS ==="
curl -kI https://aramarak.42.fr
=== POSTS AFTER ===
ID	post_title	post_name	post_date	post_status
1	Hello world!	hello-world	2026-12-14 16:40:50	publish
=== USERS AFTER ===
ID	user_login	display_name	user_email	user_registered	roles
1	aramarak	aramarak	aramarak@example.com	2026-12-14 16:40:50	administrator
2	student	student	student@example.com	2026-12-14 16:40:51	author
=== HTTPS ===
HTTP/1.1 200 OK
Server: nginx
Date: Mon, 14 Dec 2026 17:09:17 GMT
Content-Type: text/html; charset=UTF-8
Connection: keep-alive
Link: <https://aramarak.42.fr/index.php?rest_route=/>; rel="https://api.w.org/"

aramarak@inception:~/Inception$ 
