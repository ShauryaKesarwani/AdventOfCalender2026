from requests import request

req = request("GET", "https://adventofcode.com/2026/day/1/input")
print(repr(req))
