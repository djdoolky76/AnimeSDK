#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHAIRDYERAINBOWEXCHANGETIMECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA738300)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHairDyeRainbowExchangeTimeCfgNode_TypeDefinitionIndex = 2813;

	class GetBHairDyeRainbowExchangeTimeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHAIRDYERAINBOWEXCHANGETIMECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
