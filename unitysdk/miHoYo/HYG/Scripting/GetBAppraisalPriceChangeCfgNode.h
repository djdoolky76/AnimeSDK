#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAPPRAISALPRICECHANGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B05250)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAppraisalPriceChangeCfgNode_TypeDefinitionIndex = 20495;

	class GetBAppraisalPriceChangeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAPPRAISALPRICECHANGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
