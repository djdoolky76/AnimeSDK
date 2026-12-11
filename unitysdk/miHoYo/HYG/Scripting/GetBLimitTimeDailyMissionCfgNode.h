#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLIMITTIMEDAILYMISSIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF14AA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLimitTimeDailyMissionCfgNode_TypeDefinitionIndex = 716;

	class GetBLimitTimeDailyMissionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLIMITTIMEDAILYMISSIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
