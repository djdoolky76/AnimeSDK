#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TerrainTileCornerType.h"

namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_TILE_HEIGHTMAPLAYERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x870DD70)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int HeightMapLayerConfig_TypeDefinitionIndex = 19103;

	class HeightMapLayerConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::TerrainTileCornerType layerType; // 0x10
		::System::Boolean canSpread; // 0x11
		::System::Byte _padding0[0x2];
		::System::Single defaultHeight; // 0x14
		::System::Boolean isBlurAllowed; // 0x18
		::System::Boolean isBlurIncluded; // 0x19
		::System::Byte _padding1[0x2];
		::System::Int32 spreadDistance; // 0x1C
		::System::Single spreadCurve1Height; // 0x20
		::System::Single spreadCurve0Height; // 0x24
		::UnityEngine::AnimationCurve* spreadHeightCurve; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_HEIGHTMAPLAYERCONFIG__CTOR_OFFSET))(this);
		}
	};
}
