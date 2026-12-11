#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICChangeSubEntitiesAuthoring_SocketConfig_TypeDefinitionIndex = 19311;

	struct alignas(8) EICChangeSubEntitiesAuthoring_SocketConfig
	{
		::System::String* socketName; // 0x10
		::System::UInt32 configId; // 0x18
	};
}
