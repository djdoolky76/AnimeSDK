#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCROPTRADINGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA06C80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCropTradingCfgNode_TypeDefinitionIndex = 9604;

	class GetBCropTradingCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCROPTRADINGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
