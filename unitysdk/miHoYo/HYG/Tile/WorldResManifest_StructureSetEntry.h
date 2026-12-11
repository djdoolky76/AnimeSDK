#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int WorldResManifest_StructureSetEntry_TypeDefinitionIndex = 9669;

	struct alignas(8) WorldResManifest_StructureSetEntry
	{
		::System::Byte structureId; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* sresPath; // 0x18
	};
}
