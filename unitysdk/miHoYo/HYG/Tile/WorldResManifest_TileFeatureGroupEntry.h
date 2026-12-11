#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"

namespace System { class String; }

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int WorldResManifest_TileFeatureGroupEntry_TypeDefinitionIndex = 9667;

	struct alignas(8) WorldResManifest_TileFeatureGroupEntry
	{
		::System::Byte tileSetIndex; // 0x10
		::System::Byte _padding0[0x7];
		::Il2CppArray<::miHoYo::HYG::Tile::TileFeature>* features; // 0x18
		::System::String* sresPath; // 0x20
	};
}
