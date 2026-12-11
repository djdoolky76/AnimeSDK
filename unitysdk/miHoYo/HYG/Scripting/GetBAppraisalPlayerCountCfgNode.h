#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAPPRAISALPLAYERCOUNTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5C5B60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAppraisalPlayerCountCfgNode_TypeDefinitionIndex = 13355;

	class GetBAppraisalPlayerCountCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAPPRAISALPLAYERCOUNTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
