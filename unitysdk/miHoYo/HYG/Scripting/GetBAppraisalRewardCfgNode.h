#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAPPRAISALREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x89E6B60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAppraisalRewardCfgNode_TypeDefinitionIndex = 20123;

	class GetBAppraisalRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAPPRAISALREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
