#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCHEFLEVELCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8E9170)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBChefLevelCfgNode_TypeDefinitionIndex = 14789;

	class GetBChefLevelCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCHEFLEVELCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
