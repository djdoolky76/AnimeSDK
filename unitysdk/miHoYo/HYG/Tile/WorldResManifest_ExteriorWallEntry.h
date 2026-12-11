#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int WorldResManifest_ExteriorWallEntry_TypeDefinitionIndex = 9671;

	struct alignas(8) WorldResManifest_ExteriorWallEntry
	{
		::System::String* sresPath; // 0x10
	};
}
