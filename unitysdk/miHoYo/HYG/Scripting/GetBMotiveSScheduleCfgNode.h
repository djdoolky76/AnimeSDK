#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMOTIVESSCHEDULECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA6C7E80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMotiveSScheduleCfgNode_TypeDefinitionIndex = 25695;

	class GetBMotiveSScheduleCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMOTIVESSCHEDULECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
