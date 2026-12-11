#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Move_FlyBorderCheckType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Move_FlyBorderInfo_TypeDefinitionIndex = 22233;

	struct alignas(4) GameplayUtilities_Move_FlyBorderInfo
	{
		::miHoYo::HYG::Tile::TVector2Int innerCornerIndex; // 0x10
		::miHoYo::HYG::Tile::TVector2Int outerCornerIndex; // 0x18
		::miHoYo::HYG::FaceDir normalDir; // 0x20
		::miHoYo::HYG::Entities::GameplayUtilities_Move_FlyBorderCheckType borderCheckType; // 0x24
	};
}
