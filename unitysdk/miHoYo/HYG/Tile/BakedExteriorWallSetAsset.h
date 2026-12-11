#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class BakedExteriorWallConfigEntry; }

#define MIHOYO_HYG_TILE_BAKEDEXTERIORWALLSETASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x865AEA0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedExteriorWallSetAsset_TypeDefinitionIndex = 338;

	class BakedExteriorWallSetAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::String* desc; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::BakedExteriorWallConfigEntry*>* entries; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDEXTERIORWALLSETASSET__CTOR_OFFSET))(this);
		}
	};
}
