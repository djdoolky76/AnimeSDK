#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Interop_A4E5A4F758162146_F6A167995E24B18D.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace System
{
	inline static constexpr unsigned int TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION_TypeDefinitionIndex = 42576;

	struct alignas(8) TimeZoneInfo_DYNAMIC_TIME_ZONE_INFORMATION
	{
		::Interop_A4E5A4F758162146_F6A167995E24B18D TZI; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* TimeZoneKeyName; // 0xC0
		::System::Byte DynamicDaylightTimeDisabled; // 0xC8
	};
}
