#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBACTIVITYREWARDPROGRESSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB16DF50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBActivityRewardProgressCfgNode_TypeDefinitionIndex = 6532;

	class GetBActivityRewardProgressCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBACTIVITYREWARDPROGRESSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
