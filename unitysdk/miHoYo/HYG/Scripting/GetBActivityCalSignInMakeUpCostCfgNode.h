#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBACTIVITYCALSIGNINMAKEUPCOSTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA19770)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBActivityCalSignInMakeUpCostCfgNode_TypeDefinitionIndex = 15256;

	class GetBActivityCalSignInMakeUpCostCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBACTIVITYCALSIGNINMAKEUPCOSTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
