#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/BSPTree_BooleanOperation.h"

namespace miHoYo::HYG::CSG::Core { class BSPTree; }

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int GameobjectRenderModule_CSGModification_TypeDefinitionIndex = 6731;

	struct alignas(8) GameobjectRenderModule_CSGModification
	{
		::miHoYo::HYG::CSG::Core::BSPTree_BooleanOperation booleanOp; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::CSG::Core::BSPTree* operandBSP; // 0x18
	};
}
