#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/Tile/TerrainTileCornerType.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Move_FlyCornerInfo_TypeDefinitionIndex = 22231;

	struct alignas(4) GameplayUtilities_Move_FlyCornerInfo
	{
		::miHoYo::HYG::Tile::TVector2Int cornerIndex; // 0x10
		::miHoYo::HYG::Tile::TerrainTileCornerType type; // 0x18
		::UnityEngine::Vector3 worldPosition; // 0x1C
	};
}
