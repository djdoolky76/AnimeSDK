#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCROPTRADINGNUMCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD0B78E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCropTradingNumCfgNode_TypeDefinitionIndex = 17193;

	class GetBCropTradingNumCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCROPTRADINGNUMCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
