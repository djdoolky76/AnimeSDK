#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MomentEditArgs_TypeDefinitionIndex = 1218;

	struct alignas(8) MomentEditArgs
	{
		::System::UInt32 Uid; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* MomentPhotoUrl; // 0x18
		::System::UInt64 MomentGuid; // 0x20
		::System::String* MomentTitle; // 0x28
		::System::Boolean IsPin; // 0x30
	};
}
