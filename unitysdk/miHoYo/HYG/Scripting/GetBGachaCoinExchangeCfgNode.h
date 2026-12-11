#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGACHACOINEXCHANGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB631FE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGachaCoinExchangeCfgNode_TypeDefinitionIndex = 8273;

	class GetBGachaCoinExchangeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGACHACOINEXCHANGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
