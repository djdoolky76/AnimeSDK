#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/EntityAtlasChannels.h"

namespace System { class String; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityAtlasConfig_EntityTypeEntry_TypeDefinitionIndex = 15844;

	struct alignas(8) EntityAtlasConfig_EntityTypeEntry
	{
		::System::String* typeName; // 0x10
		::miHoYo::HYG::EntityAtlasChannels channels; // 0x18
	};
}
