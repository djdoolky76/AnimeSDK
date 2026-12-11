#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGACHAEXCHANGESHOPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C445D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGachaExchangeShopCfgNode_TypeDefinitionIndex = 22540;

	class GetBGachaExchangeShopCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGACHAEXCHANGESHOPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
