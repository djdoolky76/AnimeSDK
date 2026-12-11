#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/MDB_SupplyAnimType.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbPartCategory.h"

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int MdbPartSupplyAnim_TypeDefinitionIndex = 19549;

	struct alignas(4) MdbPartSupplyAnim
	{
		::miHoYo::HYG::Cutscene::MdbPartCategory part; // 0x10
		::UnityEngine::MDB_SupplyAnimType supplyAnimType; // 0x14
	};
}
