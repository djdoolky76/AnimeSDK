#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCROPPRICERANGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC360300)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCropPriceRangeCfgNode_TypeDefinitionIndex = 12381;

	class GetBCropPriceRangeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCROPPRICERANGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
