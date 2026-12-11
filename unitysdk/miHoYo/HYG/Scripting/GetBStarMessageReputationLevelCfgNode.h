#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARMESSAGEREPUTATIONLEVELCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC6D6C70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStarMessageReputationLevelCfgNode_TypeDefinitionIndex = 13850;

	class GetBStarMessageReputationLevelCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARMESSAGEREPUTATIONLEVELCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
