#include <exercises/hackerrank/interview_preparation_kit/dictionaries_and_hashmaps/count_triplets_1_center_based.hpp>
#include <iostream>
#include <unordered_map>

/**
 * @link Problem definition
 * [[docs/hackerrank/interview_preparation_kit/dictionaries_and_hashmaps/count-triplets.md]]
 */

namespace hackerrank::interview_preparation_kit::dictionaries_and_hashmaps {

long countTripletsCenterBased(vector<long> arr, long r) {
  std::unordered_map<long, long> aCounter;
  std::unordered_map<long, long> bCounter;
  long triplets = 0;

  for (const long item : arr) {
    aCounter[item]++;
  }

  for (const long item : arr) {
    long j = item / r;
    long k = item * r;

    aCounter[item]--;

    auto prevIt = bCounter.find(j);
    long prevItemCount = prevIt != bCounter.end() ? prevIt->second : 0;

    auto nextIt = aCounter.find(k);
    long nextItemCount = nextIt != aCounter.end() ? nextIt->second : 0;

    if (item % r == 0) {
      triplets += prevItemCount * nextItemCount;
    }

    bCounter[item]++;
  }

  return triplets;
}

} // namespace hackerrank::interview_preparation_kit::dictionaries_and_hashmaps
