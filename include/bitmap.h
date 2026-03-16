#ifndef COM_REVFAD_SORT_UNIQUE_INTS_BITMAP_H_
#define COM_REVFAD_SORT_UNIQUE_INTS_BITMAP_H_

#include <cstdint>
#include <vector>

namespace revfad {
class Bitmap {
public:
  Bitmap(int n);
  // Indexes outside the valid range are ignored.
  void set(int index);
  // False will be returned for indexes outside the valid range.
  bool is_set(int index) const;

private:
  int size_;
  std::vector<uint64_t> buckets_;
};
} // namespace revfad

#endif // COM_REVFAD_SORT_UNIQUE_INTS_BITMAP_H_