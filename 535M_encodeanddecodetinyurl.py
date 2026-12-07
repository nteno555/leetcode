import random

class Codec:
    def __init__(self):
        self.encoded_lookup = dict()
        self.decoded_lookup = dict()

    def encode(self, longUrl: str) -> str:
        """Encodes a URL to a shortened URL.
        """
        if (longUrl in self.decoded_lookup):
            return "https://tinyurl.com/"+self.decoded_lookup[longUrl]

        short_url = self.generate_code()

        self.encoded_lookup[short_url] = longUrl
        self.decoded_lookup[longUrl] = short_url

        return "https://tinyurl.com/"+short_url


    def decode(self, shortUrl: str) -> str:
        """Decodes a shortened URL to its original URL.
        """

        long_url = shortUrl.strip().split("/")[-1]
        return self.encoded_lookup.get(long_url)

    def generate_code(self) -> str:
        alpha = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ"
        code = str(random.randint(0, 9)) + alpha[random.randint(0, 51)] + str(random.randint(0, 9)) + alpha[random.randint(0, 51)] + str(random.randint(0, 9)) + alpha[random.randint(0, 51)]

        while (code in self.decoded_lookup):
            code = str(random.randint(0, 9)) + alpha[random.randint(0, 51)] + str(random.randint(0, 9)) + alpha[random.randint(0, 51)] + str(random.randint(0, 9)) + alpha[random.randint(0, 51)]

        return code


# Your Codec object will be instantiated and called as such:
# codec = Codec()
# codec.decode(codec.encode(url))