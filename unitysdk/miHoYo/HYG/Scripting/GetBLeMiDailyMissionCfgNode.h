#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLEMIDAILYMISSIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7ADB90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLeMiDailyMissionCfgNode_TypeDefinitionIndex = 8804;

	class GetBLeMiDailyMissionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLEMIDAILYMISSIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
