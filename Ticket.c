import random

# Total seats
TOTAL_SEATS = 50

# Data storage
available_seats = list(range(1, TOTAL_SEATS + 1))
bookings = {}  # booking_id -> details


# Generate unique booking ID
def generate_booking_id():
    return "BID" + str(random.randint(1000, 9999))


# Check availability
def check_availability():
    print("\nAvailable Seats:", len(available_seats))
    print("Seats:", available_seats)


# Book ticket
def book_ticket():
    if not available_seats:
        print("\n❌ No seats available!")
        return

    name = input("Enter Name: ")
    age = int(input("Enter Age: "))

    seat = available_seats.pop(0)  # Assign first available seat
    booking_id = generate_booking_id()

    bookings[booking_id] = {
        "name": name,
        "age": age,
        "seat": seat
    }

    print("\n✅ Ticket Booked Successfully!")
    print("Booking ID:", booking_id)
    print("Seat Number:", seat)


# View ticket
def view_ticket():
    booking_id = input("Enter Booking ID: ")

    if booking_id in bookings:
        data = bookings[booking_id]
        print("\n🎟 Ticket Details")
        print("Name:", data["name"])
        print("Age:", data["age"])
        print("Seat:", data["seat"])
    else:
        print("\n❌ Booking not found!")


# Cancel ticket
def cancel_ticket():
    booking_id = input("Enter Booking ID: ")

    if booking_id in bookings:
        seat = bookings[booking_id]["seat"]
        available_seats.append(seat)
        available_seats.sort()

        del bookings[booking_id]

        print("\n✅ Ticket Cancelled Successfully!")
    else:
        print("\n❌ Booking not found!")


# Main menu
def main():
    while True:
        print("\n===== Railway Reservation System =====")
        print("1. Check Availability")
        print("2. Book Ticket")
        print("3. View Ticket")
        print("4. Cancel Ticket")
        print("5. Exit")

        choice = input("Enter choice: ")

        if choice == "1":
            check_availability()
        elif choice == "2":
            book_ticket()
        elif choice == "3":
            view_ticket()
        elif choice == "4":
            cancel_ticket()
        elif choice == "5":
            print("Exiting... 🚆")
            break
        else:
            print("Invalid choice! Try again.")


if __name__ == "__main__":
    main()
