aramarak@inception:~/Inception$ echo "=== HTTPS ==="
curl -kI https://aramarak.42.fr

echo "=== HTTP PORT 80 ==="
curl -I --connect-timeout 3 http://aramarak.42.fr

echo "=== TLS 1.2 ==="
curl -kI --tlsv1.2 --tls-max 1.2 https://aramarak.42.fr

echo "=== TLS 1.3 ==="
curl -kI --tlsv1.3 --tls-max 1.3 https://aramarak.42.fr

echo "=== TLS 1.0 ==="
curl -kI --tlsv1.0 --tls-max 1.0 --ciphers 'DEFAULT:@SECLEVEL=0' https://aramarak.42.fr

echo "=== TLS 1.1 ==="
curl -kI --tlsv1.1 --tls-max 1.1 --ciphers 'DEFAULT:@SECLEVEL=0' https://aramarak.42.fr

echo "=== WP-CONFIG PROTECTION ==="
curl -kI https://aramarak.42.fr/wp-config.php
=== HTTPS ===
HTTP/1.1 200 OK
Server: nginx
Date: Mon, 14 Dec 2026 17:06:43 GMT
Content-Type: text/html; charset=UTF-8
Connection: keep-alive
Link: <https://aramarak.42.fr/index.php?rest_route=/>; rel="https://api.w.org/"

=== HTTP PORT 80 ===
curl: (7) Failed to connect to aramarak.42.fr port 80 after 0 ms: Could not connect to server
=== TLS 1.2 ===
HTTP/1.1 200 OK
Server: nginx
Date: Mon, 14 Dec 2026 17:06:43 GMT
Content-Type: text/html; charset=UTF-8
Connection: keep-alive
Link: <https://aramarak.42.fr/index.php?rest_route=/>; rel="https://api.w.org/"

=== TLS 1.3 ===
HTTP/1.1 200 OK
Server: nginx
Date: Mon, 14 Dec 2026 17:06:43 GMT
Content-Type: text/html; charset=UTF-8
Connection: keep-alive
Link: <https://aramarak.42.fr/index.php?rest_route=/>; rel="https://api.w.org/"

=== TLS 1.0 ===
curl: (35) TLS connect error: error:0A00042E:SSL routines::tlsv1 alert protocol version
=== TLS 1.1 ===
curl: (35) TLS connect error: error:0A00042E:SSL routines::tlsv1 alert protocol version
=== WP-CONFIG PROTECTION ===
HTTP/1.1 403 Forbidden
Server: nginx
Date: Mon, 14 Dec 2026 17:06:43 GMT
Content-Type: text/html
Content-Length: 146
Connection: keep-alive
