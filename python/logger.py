#python serial logger, connects via pyserial, creates /data if needed
#timestamps incoming lines, appends valid CSV rows to data/session_log.csv

import csv
import os
from datetime import datetime
import serial

PORT = "COM3"
BAUD_RATE = 115200
OUTPUT_DIR = os.path.join(os.path.dirname(__file__), "..", "data")

def main():
    os.makedirs(OUTPUT_DIR, exist_ok=True)
    filename = f"daq_log_{datetime.now().strftime('%Y%m%d_%H%M%S')}.csv"
    filepath = os.path.join(OUTPUT_DIR, filename)

    with serial.Serial(PORT, BAUD_RATE, timeout=2) as ser, open(filepath, "w", newline="") as f:
        writer = csv.writer(f)
        print(f"Logging from {PORT} at {BAUD_RATE} baud -> {filepath}")
        while True:
            line = ser.readline().decode("utf-8", errors="ignore").strip()
            if not line or "," not in line:
                continue
            row = line.split(",")
            writer.writerow(row)
            f.flush()
            print(row)

if __name__ == "__main__":
    main()
