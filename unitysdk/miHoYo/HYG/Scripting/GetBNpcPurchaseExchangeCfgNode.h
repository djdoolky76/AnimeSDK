#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCPURCHASEEXCHANGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E8A060)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcPurchaseExchangeCfgNode_TypeDefinitionIndex = 21648;

	class GetBNpcPurchaseExchangeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCPURCHASEEXCHANGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
