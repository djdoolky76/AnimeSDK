#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int WorldResManifest_OverlaySetEntry_TypeDefinitionIndex = 9668;

	struct alignas(8) WorldResManifest_OverlaySetEntry
	{
		::System::Byte overlayId; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* sresPath; // 0x18
	};
}
