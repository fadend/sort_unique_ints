#include "bitmap.h"

#include <algorithm>

namespace revfad {
namespace {} // namespace
Bitmap::Bitmap(int n)
    : size_(std::max<int>(0, n)), buckets_((size_ + 63) / 64) {}
void Bitmap::set(int index) {
  if (index < 0 || index >= size_) {
    return;
  }
  const int bucket_index = index / 64;
  const int bit = index % 64;
  buckets_[bucket_index] |= (1 << bit);
}
bool Bitmap::is_set(int index) const {
  if (index < 0 || index >= size_) {
    return false;
  }
  const int bucket_index = index / 64;
  const int bit = index % 64;
  return static_cast<bool>(buckets_[bucket_index] & (1ul << bit));
}
} // namespace revfad