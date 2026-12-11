#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBXHSACTIVITYRANKREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8658E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBXhsActivityRankRewardCfgNode_TypeDefinitionIndex = 9137;

	class GetBXhsActivityRankRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBXHSACTIVITYRANKREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
