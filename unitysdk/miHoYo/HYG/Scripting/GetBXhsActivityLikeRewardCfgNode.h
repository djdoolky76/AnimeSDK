#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBXHSACTIVITYLIKEREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD089090)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBXhsActivityLikeRewardCfgNode_TypeDefinitionIndex = 17139;

	class GetBXhsActivityLikeRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBXHSACTIVITYLIKEREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
