#include <iostream>
using namespace std;

class Weapon {
protected:
    int ammo;
    int magazineSize;
    double barrelLength;
    int damage;
public:
    Weapon(int ammo, int magazineSize, double barrelLength, int damage) {
        this->ammo = ammo;
        this->magazineSize = magazineSize;
        this->barrelLength = barrelLength;
        this->damage = damage;
    }

    virtual void Shoot() = 0;
    virtual void Reloading() = 0;
    virtual void ShowWeapon() = 0;

    int GetAmmo() { return ammo; }
    void SetAmmo(int ammo) { this->ammo = ammo; }

    int GetMagazineSize() { return magazineSize; }
    void SetMagazineSize(int magazineSize) { this->magazineSize = magazineSize; }

    double GetBarrelLength() { return barrelLength; }
    void SetBarrelLength(double barrelLength) { this->barrelLength = barrelLength; }

    int GetDamage() { return damage; }
    void SetDamage(int damage) { this->damage = damage; }
};

class Pistol : public Weapon {
public:
    Pistol(int ammo, int magazineSize, double barrelLength, int damage) : Weapon(ammo, magazineSize, barrelLength, damage) {}

    void Shoot() override {
        if (ammo > 0) {
            cout << "Pistol shot!" << endl;
            ammo--;
            cout << "Ammo left: " << ammo << endl;
        }
        else {
            cout << "No ammo! Reload required." << endl;
        }
    }

    void Reloading() override
    {
        ammo = magazineSize;
        cout << "Pistol reloaded. Ammo: " << ammo << endl;
    }

    void ShowWeapon() override {
        cout << "Ammo: " << ammo << endl;
        cout << "Magazine size: " << magazineSize << endl;
        cout << "Barrel length: " << barrelLength << endl;
        cout << "Damage: " << damage << endl;
    }
};

class Gun : public Weapon {
public:
    Gun(int ammo, int magazineSize, double barrelLength, int damage) : Weapon(ammo, magazineSize, barrelLength, damage) {}

    void Shoot() override {
        if (ammo > 0) {
            cout << "Gun shot!" << endl;
            ammo--;
            cout << "Ammo left: " << ammo << endl;
        }
        else {
            cout << "No ammo! Reload required." << endl;
        }
    }

    void Reloading() override
    {
        ammo = magazineSize;
        cout << "Gun reloaded. Ammo: " << ammo << endl;
    }

    void ShowWeapon() override {
        cout << "Ammo: " << ammo << endl;
        cout << "Magazine size: " << magazineSize << endl;
        cout << "Barrel length: " << barrelLength << endl;
        cout << "Damage: " << damage << endl;
    }
};

class Machine : public Weapon {
public:
    Machine(int ammo, int magazineSize, double barrelLength, int damage) : Weapon(ammo, magazineSize, barrelLength, damage) {}

    void Shoot() override {
        if (ammo > 0) {
            cout << "Machine shot!" << endl;
            ammo--;
            cout << "Ammo left: " << ammo << endl;
        }
        else {
            cout << "No ammo! Reload required." << endl;
        }
    }

    void Reloading() override
    {
        ammo = magazineSize;
        cout << "Machine reloaded. Ammo: " << ammo << endl;
    }

    void ShowWeapon() override {
        cout << "Ammo: " << ammo << endl;
        cout << "Magazine size: " << magazineSize << endl;
        cout << "Barrel length: " << barrelLength << endl;
        cout << "Damage: " << damage << endl;
    }
};

class Knife : public Weapon {
public:
    Knife(double barrelLength, int damage) : Weapon(0, 0, barrelLength, damage) {}

    void Shoot() override { cout << "Knife attack!" << endl; }

    void Reloading() override { cout << "Knife does not need reloading." << endl; }

    void ShowWeapon() override {
        cout << "Barrel length: " << barrelLength << endl;
        cout << "Damage: " << damage << endl;
    }
};

class Chainsaw : public Weapon {
public:
    Chainsaw(double barrelLength, int damage) : Weapon(0, 0, barrelLength, damage) {}

    void Shoot() override { cout << "Chainsaw attack!" << endl; }

    void Reloading() override { cout << "Chainsaw does not need reloading." << endl; }

    void ShowWeapon() override {
        cout << "Barrel length: " << barrelLength << endl;
        cout << "Damage: " << damage << endl;
    }
};

int main()
{
    Pistol pistol(10, 12, 15.5, 25);
    Gun gun(5, 8, 60, 70);
    Machine machine(30, 30, 50, 20);
    Knife knife(25, 35);
    Chainsaw chainsaw(40, 80);

    cout << "Pistol";
    pistol.ShowWeapon();
    pistol.Shoot();
    pistol.Shoot();
    pistol.Reloading();
    pistol.ShowWeapon();

    cout << endl;

    cout << "Gun";
    gun.ShowWeapon();
    gun.Shoot();
    gun.Reloading();

    cout << endl;

    cout << "Machine";
    machine.ShowWeapon();
    machine.Shoot();
    machine.Reloading();

    cout << endl;

    cout << "Knife";
    knife.ShowWeapon();
    knife.Shoot();
    knife.Reloading();

    cout << endl;

    cout << "Chainsaw";
    chainsaw.ShowWeapon();
    chainsaw.Shoot();
    chainsaw.Reloading();

    return 0;
}