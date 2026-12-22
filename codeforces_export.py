
import requests
import hashlib
import secrets
import time
import base64
import os
import re
import json
import zipfile
from urllib.parse import urlencode

HANDLE = "Book_flea"
API_KEY = input("API Key: ").strip()
API_SECRET = input("API Secret: ").strip()

OUTPUT = "Book_flea_AC_Solutions"
os.makedirs(OUTPUT, exist_ok=True)


def get_submissions(offset, count=1000):
    params = {
        "apiKey": API_KEY,
        "handle": HANDLE,
        "from": str(offset),
        "count": str(count),
        "includeSources": "true",
        "time": str(int(time.time()))
    }

    rand = secrets.token_hex(3)
    query = urlencode(sorted(params.items()))

    signature = rand + hashlib.sha512(
        f"{rand}/user.status?{query}#{API_SECRET}".encode()
    ).hexdigest()

    params["apiSig"] = signature

    response = requests.get(
        "https://codeforces.com/api/user.status",
        params=params,
        timeout=120
    )

    response.raise_for_status()
    data = response.json()

    if data["status"] != "OK":
        raise Exception(data.get("comment"))

    return data["result"]


def get_extension(language):
    if "Python" in language:
        return ".py"
    if "Java" in language:
        return ".java"
    if "C#" in language:
        return ".cs"
    if "JavaScript" in language:
        return ".js"
    if "Kotlin" in language:
        return ".kt"
    if "Rust" in language:
        return ".rs"
    if "Go" in language:
        return ".go"
    return ".cpp"


print("\nFetching all submissions...")

all_submissions = []
offset = 1
batch_size = 1000

while True:
    batch = get_submissions(offset, batch_size)

    if not batch:
        break

    all_submissions.extend(batch)

    print("Fetched:", len(all_submissions))

    if len(batch) < batch_size:
        break

    offset += batch_size
    time.sleep(2)


# Keep latest accepted submission for each problem
accepted = {}

for sub in all_submissions:
    if sub.get("verdict") == "OK":
        problem = sub["problem"]
        key = (
            problem.get("contestId"),
            problem.get("index")
        )

        if key not in accepted:
            accepted[key] = sub


print("\nTotal unique AC problems:", len(accepted))

metadata = []
saved = 0

for key, sub in accepted.items():

    problem = sub["problem"]
    encoded = sub.get("sourceBase64")

    if not encoded:
        print("Source unavailable:", problem["name"])
        continue

    try:
        source = base64.b64decode(
            encoded,
            validate=True
        ).decode("utf-8-sig")

    except Exception as e:
        print("Decode error:", problem["name"], e)
        continue

    title = re.sub(
        r'[<>:"/\\|?*]',
        "_",
        problem["name"]
    )

    extension = get_extension(
        sub.get("programmingLanguage", "")
    )

    filename = (
        f'{problem["contestId"]}_'
        f'{problem["index"]}_'
        f'{title}{extension}'
    )

    filepath = os.path.join(OUTPUT, filename)

    with open(filepath, "w", encoding="utf-8") as f:
        f.write(source)

    saved += 1

    metadata.append({
        "problem": problem["name"],
        "contestId": problem["contestId"],
        "index": problem["index"],
        "submissionId": sub["id"],
        "language": sub["programmingLanguage"],
        "file": filename
    })

    print("Saved:", filename)


with open(
    os.path.join(OUTPUT, "submissions.json"),
    "w",
    encoding="utf-8"
) as f:
    json.dump(metadata, f, indent=4, ensure_ascii=False)


zip_name = "Book_flea_AC_Solutions.zip"

with zipfile.ZipFile(
    zip_name,
    "w",
    zipfile.ZIP_DEFLATED
) as z:

    for filename in os.listdir(OUTPUT):
        filepath = os.path.join(OUTPUT, filename)
        z.write(filepath, filename)


print("\n================================")
print("EXPORT COMPLETED!")
print("Unique AC problems:", len(accepted))
print("Files saved:", saved)
print("ZIP created:", zip_name)
print("================================")
