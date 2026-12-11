#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LoadingInfo_TypeDefinitionIndex = 6750;

	struct alignas(8) LoadingInfo
	{
		::System::Single percent; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* desc; // 0x18
	};
}
