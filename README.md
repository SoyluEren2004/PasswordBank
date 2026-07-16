Password Bank

Password Bank, C++ ile geliştirilmiş **basit bir** şifre yönetim sistemi uygulamasıdır. 

Özellikler

Tüm kayıtlı şifreleri listeleme
Yeni şifre ekleme
Şifre silme
Şifre güncelleme
Kullanıcı adına göre şifre arama
Verileri `passwords.txt` dosyasına kaydetme
Program açıldığında kayıtlı verileri otomatik yükleme

 Kullanılan Teknolojiler:

- C++
- Object-Oriented Programming (OOP)
- STL (vector)
- File I/O (fstream)

**Kullanım**

Program açıldığında aşağıdaki menü görüntülenir:
sol taraftaki rakamları girmeniz gerekir seçim yapmak için.

0 - Exit
1 - List the all passwords
2 - Add new password
3 - Remove a password
4 - Update a password
5 - Search a password

<img width="1060" height="373" alt="image" src="https://github.com/user-attachments/assets/247c66c8-12b8-406b-af5b-8ca3d7ff9199" />


Veri Saklama:

Program tüm kayıtları aşağıdaki dosyada saklar:
**passwords.txt**
Program açıldığında bu dosya okunur ve kayıtlar belleğe yüklenir.

Kullanılan Sınıflar:
**Password**
Bir hesap bilgisini temsil eder.

Alanlar:

- Username
- Password
- Description

**PasswordManager**
Şifrelerin yönetildiği ana sınıftır.

Fonksiyonlar:
- add_password()
- remove_password()
- update_password()
- search_password()
- list_passwords()
- write_file()
- read_file()

**Örnek Kullanım**
Welcome to Password Bank

0-Exit
1-List the all passwords
2-Add new password
3-Remove a password
4-Update a password
5-Search a password

Enter your choice: 2

Enter password username:
github

Enter your new password:
123456

Enter password description:github_sifresi

şifre başarıyla eklenmiştir silme ve güncelleme işleminde şifrelerin id numrası istenmektedir.Listeyi sıraladığınızda Sol tarafda yazan rakam id numarasıdır.
search de kullanıcı adı vermeniz yeterlidir.
