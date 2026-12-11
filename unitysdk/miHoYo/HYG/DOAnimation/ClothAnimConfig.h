#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int ClothAnimConfig_TypeDefinitionIndex = 4743;

	struct alignas(8) ClothAnimConfig
	{
		::System::UInt32 configID; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* npcName; // 0x18
	};
}
