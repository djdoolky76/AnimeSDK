#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBXHSACTIVITYPERCENTREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB2949F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBXhsActivityPercentRewardCfgNode_TypeDefinitionIndex = 6909;

	class GetBXhsActivityPercentRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBXHSACTIVITYPERCENTREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
