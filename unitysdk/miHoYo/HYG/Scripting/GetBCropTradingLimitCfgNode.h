#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCROPTRADINGLIMITCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB191A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCropTradingLimitCfgNode_TypeDefinitionIndex = 4124;

	class GetBCropTradingLimitCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCROPTRADINGLIMITCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
