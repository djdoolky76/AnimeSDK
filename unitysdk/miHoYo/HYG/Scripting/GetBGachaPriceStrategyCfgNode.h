#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGACHAPRICESTRATEGYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBDA8CD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGachaPriceStrategyCfgNode_TypeDefinitionIndex = 10797;

	class GetBGachaPriceStrategyCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGACHAPRICESTRATEGYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
