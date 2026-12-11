#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/BSPTree_BooleanOperation.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int GameobjectRenderModule_CSGModify_TypeDefinitionIndex = 6739;

	struct alignas(4) GameobjectRenderModule_CSGModify
	{
		::miHoYo::HYG::CSG::Core::BSPTree_BooleanOperation operation; // 0x10
	};
}
