echo "=== HTTPS ==="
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
