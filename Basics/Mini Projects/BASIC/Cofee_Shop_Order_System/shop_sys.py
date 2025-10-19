print(
    "\n<--- Welcome to Dev Ki Tapri ---> \n"
    "1.  💘  Prem Chai - Rs.80 \n"
    "2.  🥹  Gam Chai - Rs.50 \n"
    "3.  😇  Special Amrit Chai - Rs.100 \n"
)
choice = int(input("🫖  Aap kya pina chahenge ?\n"))

if choice == 1:
    print("Paise bachane ke kis janjaal me ho, Kisi mohaterma ke prem jaal me ho.")
    print(
        "<----💓Ingredients : Chai Pati, Dhoodh, Pani, Shehad, Eliachi, Adrak aur thoda sa prem ----💓>"
    )
    quantity = int(input("💓  Prem Chai ke Kitne cup ?\n"))
    price = 80.00

elif choice == 2:
    print(
        "<-- Dukh to kaafi hai jivan me aaj kuch iske sivaay ho jaye, Aisa kre aaj ek ek cup Gam chai ho jaye. -->"
    )
    quantity = int(input("🥺  Gam Chai ke Kitne cup ?\n"))
    price = 50.00

elif choice == 3:
    print(
        "<-- Log to jaate hai prayaag, Dekho nahayega kon, Application to hai bahut dekho amrit paayega kon. -->"
    )
    quantity = int(input("😇  Amrit Chai ke Kitne cup ?\n"))
    price = 100.00
else:
    print(
        "<-- Focus kahi aur hai, Lagte ho pareshaan se, Type kro meri jaan wo bhi thoda dhayan se.😘 -->"
    )

total = price * quantity
if total > 300:
    total -= total * 0.10

print(
    f"Kharcha krte ho soch kr, Lagta kisi kanjoos ne chua hai, Itna pine k baad bhi apka bill {total} rupee hua hai."
)
