#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAPPRAISALPOINTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E4F8D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAppraisalPointCfgNode_TypeDefinitionIndex = 21515;

	class GetBAppraisalPointCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAPPRAISALPOINTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
