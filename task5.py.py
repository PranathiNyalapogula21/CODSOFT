# Contact Book Program

contacts = {}

def add_contact():
    name = input("Enter Name: ").strip()
    phone = input("Enter Phone Number: ").strip()
    email = input("Enter Email: ").strip()
    address = input("Enter Address: ").strip()

    if name in contacts:
        print("Contact already exists. Use update option instead.")
    else:
        contacts[name] = {"phone": phone, "email": email, "address": address}
        print("Contact added successfully!\n")

def view_contacts():
    if not contacts:
        print(" No contacts available.\n")
        return
    print("\n Contact List:")
    for name, info in contacts.items():
        print(f" {name} |  {info['phone']}")
    print()

def search_contact():
    keyword = input(" Enter Name or Phone Number to search: ").strip()
    found = False
    for name, info in contacts.items():
        if keyword.lower() in name.lower() or keyword == info['phone']:
            print("\nContact Found:")
            print(f"Name: {name}")
            print(f"Phone: {info['phone']}")
            print(f"Email: {info['email']}")
            print(f"Address: {info['address']}\n")
            found = True
    if not found:
        print("No matching contact found.\n")

def update_contact():
    name = input("Enter the name of the contact to update: ").strip()
    if name in contacts:
        print("Leave blank if you don't want to change a field.")
        phone = input(f"Enter new phone ({contacts[name]['phone']}): ").strip()
        email = input(f"Enter new email ({contacts[name]['email']}): ").strip()
        address = input(f"Enter new address ({contacts[name]['address']}): ").strip()

        if phone:
            contacts[name]['phone'] = phone
        if email:
            contacts[name]['email'] = email
        if address:
            contacts[name]['address'] = address

        print("Contact updated successfully!\n")
    else:
        print("Contact not found.\n")

def delete_contact():
    name = input("Enter the name of the contact to delete: ").strip()
    if name in contacts:
        del contacts[name]
        print(" Contact deleted successfully!\n")
    else:
        print("Contact not found.\n")

def menu():
    while True:
        print("========== Contact Book ==========")
        print("1. Add Contact")
        print("2. View Contact List")
        print("3. Search Contact")
        print("4. Update Contact")
        print("5. Delete Contact")
        print("6. Exit")
        choice = input(" Enter your choice (1-6): ")

        if choice == "1":
            add_contact()
        elif choice == "2":
            view_contacts()
        elif choice == "3":
            search_contact()
        elif choice == "4":
            update_contact()
        elif choice == "5":
            delete_contact()
        elif choice == "6":
            print(" Exiting Contact Book. Bye!")
            break
        else:
            print(" Invalid choice. Please try again.\n")

# Run the program
menu()
