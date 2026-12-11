#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCHANGECLOTHESRANKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF39C40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBChangeClothesRankCfgNode_TypeDefinitionIndex = 16874;

	class GetBChangeClothesRankCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCHANGECLOTHESRANKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
