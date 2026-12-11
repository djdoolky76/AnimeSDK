#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class BakedDecalConfigEntry; }

#define MIHOYO_HYG_TILE_BAKEDDECALSETASSET__CTOR_OFFSET UNITYSDK_OFFSET(0xC7E6B20)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedDecalSetAsset_TypeDefinitionIndex = 14341;

	class BakedDecalSetAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::BakedDecalConfigEntry*>* entries; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDDECALSETASSET__CTOR_OFFSET))(this);
		}
	};
}
