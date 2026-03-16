#include "../include/bitmap.h"
#include <gmock/gmock.h>
#include <gtest/gtest.h>

namespace revfad {
namespace {

using ::testing::AllOf;
using ::testing::Ge;
using ::testing::Le;

TEST(BitmapTests, NegativeSize) {
  // -1 gets clipped to 0.
  Bitmap b{-1};
  b.set(0);
  ASSERT_FALSE(b.is_set(0));
}

TEST(BitmapTests, Empty) {
  Bitmap b{0};
  b.set(0);
  ASSERT_FALSE(b.is_set(0));
}

TEST(BitmapTests, CheckSet) {
  Bitmap b{65};
  b.set(64);
  ASSERT_TRUE(b.is_set(64));
  ASSERT_FALSE(b.is_set(63));
  b.set(63);
  ASSERT_TRUE(b.is_set(63));
  ASSERT_FALSE(b.is_set(0));
  b.set(0);
  ASSERT_TRUE(b.is_set(0));
}

TEST(BitmapTests, CheckAllNotSet) {
  Bitmap b{65};
  b.set(9);
  b.set(64);
  for (int i = 0; i < 65; ++i) {
    bool expected = i == 9 || i == 64;
    ASSERT_EQ(b.is_set(i), expected)
        << "i = " << i << " should be: " << expected;
  }
}

} // namespace
} // namespace revfad