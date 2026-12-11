#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class BakedTileConfigEntry; }

#define MIHOYO_HYG_TILE_BAKEDTILEFEATUREGROUPASSET__CTOR_OFFSET UNITYSDK_OFFSET(0xB82AB50)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedTileFeatureGroupAsset_TypeDefinitionIndex = 9061;

	class BakedTileFeatureGroupAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Byte tileSetIndex; // 0x18
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::BakedTileConfigEntry*>* entries; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILEFEATUREGROUPASSET__CTOR_OFFSET))(this);
		}
	};
}
