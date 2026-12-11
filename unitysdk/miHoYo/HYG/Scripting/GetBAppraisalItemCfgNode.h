#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAPPRAISALITEMCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F1C90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAppraisalItemCfgNode_TypeDefinitionIndex = 18877;

	class GetBAppraisalItemCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAPPRAISALITEMCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
