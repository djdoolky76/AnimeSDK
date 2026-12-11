#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDAILYMISSIONGROUPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA38BA00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDailyMissionGroupCfgNode_TypeDefinitionIndex = 24706;

	class GetBDailyMissionGroupCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDAILYMISSIONGROUPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
