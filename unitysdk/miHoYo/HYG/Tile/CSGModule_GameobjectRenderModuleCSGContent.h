#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/GameobjectRenderModule_CSGModifyHandle.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int CSGModule_GameobjectRenderModuleCSGContent_TypeDefinitionIndex = 13488;

	struct alignas(4) CSGModule_GameobjectRenderModuleCSGContent
	{
		::miHoYo::HYG::Tile::TVector2Int index; // 0x10
		::miHoYo::HYG::Tile::GameobjectRenderModule_CSGModifyHandle handle; // 0x18
	};
}
