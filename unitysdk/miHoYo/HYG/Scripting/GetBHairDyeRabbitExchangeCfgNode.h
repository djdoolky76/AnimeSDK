#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHAIRDYERABBITEXCHANGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA80B910)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHairDyeRabbitExchangeCfgNode_TypeDefinitionIndex = 3073;

	class GetBHairDyeRabbitExchangeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHAIRDYERABBITEXCHANGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
