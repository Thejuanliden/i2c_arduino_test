from telemetrix import telemetrix
import time

board = telemetrix.Telemetrix()
board.set_pin_mode_i2c()

slave_address = 0x08


def send_command(val):
    print(f"Skickar kommando: {val}")
    # i2c_write tar (adress, lista_med_bytes)
    board.i2c_write(slave_address, [val])


try:
    while True:
        send_command(1)  # Tänd LED
        time.sleep(1)

        send_command(0)  # Släck LED
        time.sleep(1)

except KeyboardInterrupt:
    board.shutdown()
