#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCHANGEOUTFITCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9EFBFA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBChangeOutfitCfgNode_TypeDefinitionIndex = 23350;

	class GetBChangeOutfitCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCHANGEOUTFITCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
