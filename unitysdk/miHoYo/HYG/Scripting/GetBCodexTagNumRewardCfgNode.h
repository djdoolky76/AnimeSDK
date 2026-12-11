#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCODEXTAGNUMREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCBCC290)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCodexTagNumRewardCfgNode_TypeDefinitionIndex = 15591;

	class GetBCodexTagNumRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCODEXTAGNUMREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
