#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int WorldResManifest_DecalSetEntry_TypeDefinitionIndex = 9670;

	struct alignas(8) WorldResManifest_DecalSetEntry
	{
		::System::Byte decalId; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* sresPath; // 0x18
	};
}
