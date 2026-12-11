#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAPPRAISALPRICEGRADECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC7E90A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAppraisalPriceGradeCfgNode_TypeDefinitionIndex = 14347;

	class GetBAppraisalPriceGradeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAPPRAISALPRICEGRADECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
