#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FakeFishCfg_TypeDefinitionIndex = 21688;

	struct alignas(8) FakeFishCfg
	{
		::System::String* path; // 0x10
		::System::UInt32 size; // 0x18
	};
}
