#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCGEMEXCHANGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC995E00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcGemExchangeCfgNode_TypeDefinitionIndex = 15082;

	class GetBNpcGemExchangeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCGEMEXCHANGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
