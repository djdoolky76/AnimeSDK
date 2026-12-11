#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFAVORLEVELREWARDDESCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA618DE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFavorLevelRewardDesCfgNode_TypeDefinitionIndex = 2802;

	class GetBFavorLevelRewardDesCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFAVORLEVELREWARDDESCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
