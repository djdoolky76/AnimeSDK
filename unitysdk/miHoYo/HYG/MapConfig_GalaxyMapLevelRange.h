#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapConfig_GalaxyMapLevelRange_TypeDefinitionIndex = 7439;

	struct alignas(8) MapConfig_GalaxyMapLevelRange
	{
		::Proto::GalaxyType galaxyType; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* ranges; // 0x18
	};
}
