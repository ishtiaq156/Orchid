// SPDX-License-Identifier: GPL-3.0-or-later

#include <vector>

#include <catch2/catch_test_macros.hpp>

#include "video_core/host1x/codecs/h264.h"

namespace {

std::vector<u8> EncodeUnsignedExpGolomb(u32 value) {
    Tegra::Decoders::H264BitWriter writer;
    writer.WriteUe(value);
    writer.End();
    return writer.GetByteArray();
}

}

TEST_CASE("H264 Exp-Golomb encoding supports the full unsigned range", "[video_core][h264]") {
    CHECK(EncodeUnsignedExpGolomb(3) == std::vector<u8>{0x24});
    CHECK(EncodeUnsignedExpGolomb(0xfffffffe) ==
          std::vector<u8>{0x00, 0x00, 0x00, 0x01, 0xff, 0xff, 0xff, 0xff});
    CHECK(EncodeUnsignedExpGolomb(0xffffffff) ==
          std::vector<u8>{0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x40});
}
