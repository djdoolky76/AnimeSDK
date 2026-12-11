#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMAGICDRINKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3B0CB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMagicDrinkCfgNode_TypeDefinitionIndex = 12637;

	class GetBMagicDrinkCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMAGICDRINKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
