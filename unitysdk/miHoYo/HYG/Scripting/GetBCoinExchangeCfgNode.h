#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOINEXCHANGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA8352B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCoinExchangeCfgNode_TypeDefinitionIndex = 3188;

	class GetBCoinExchangeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOINEXCHANGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
