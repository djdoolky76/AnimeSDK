#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEMNBIFDLIN_ANLHKNILCNK.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

inline static constexpr unsigned int EEMNBIFDLIN_TypeDefinitionIndex = 50160;

struct alignas(8) EEMNBIFDLIN
{
	::System::UInt32 PPBFFOGFOEO; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* BLOCMAPODKD; // 0x18
	::EEMNBIFDLIN_ANLHKNILCNK PHPLFEGLFAI; // 0x20
};
