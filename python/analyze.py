import sys
import pandas as pd


def summarize_log(csv_path: str) -> None:
    df = pd.read_csv(csv_path)
    print(f"Loaded {len(df)} rows from {csv_path}")
    print("Columns:", list(df.columns))

    numeric_cols = df.select_dtypes(include="number").columns
    if len(numeric_cols) == 0:
        print("No numeric columns found to analyze.")
        return

    summary = df[numeric_cols].agg(["count", "mean", "std", "min", "max"])
    print("\nSummary Statistics:")
    print(summary.round(4))

    if "a0_volts" in df.columns:
        v = df["a0_volts"].dropna()
        if not v.empty:
            pk_to_pk = v.max() - v.min()
            print(f"\na0_volts peak-to-peak ripple: {pk_to_pk:.4f} V | std dev: {v.std():.4f} V")


def main() -> None:
    if len(sys.argv) < 2:
        print("Usage: python python/analyze.py <path_to_csv>")
        sys.exit(1)
    summarize_log(sys.argv[1])


if __name__ == "__main__":
    main()
