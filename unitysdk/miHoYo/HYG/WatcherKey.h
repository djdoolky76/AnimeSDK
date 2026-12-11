#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/Variant_ValueOneofCase.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WatcherKey_TypeDefinitionIndex = 2446;

	struct alignas(8) WatcherKey
	{
		::System::UInt64 key; // 0x10
		::System::String* name; // 0x18
		::Proto::Variant_ValueOneofCase valueType; // 0x20
		::System::Boolean temp; // 0x24
	};
}
