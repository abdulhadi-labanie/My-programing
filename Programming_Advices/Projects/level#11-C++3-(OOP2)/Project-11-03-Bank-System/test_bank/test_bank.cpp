#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "../lib/clsUtil.h"

TEST_CASE("Testing Encryption and Decryption") {
    string original = "1234";
    string encrypted = clsUtil::EncryptText(original, 2);
    
    REQUIRE(encrypted == "3456");
    REQUIRE(clsUtil::DecryptText(encrypted, 2) == original);
}
