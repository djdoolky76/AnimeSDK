#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMAGICDRINKCONSTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C04980)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMagicDrinkConstCfgNode_TypeDefinitionIndex = 22441;

	class GetBMagicDrinkConstCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMAGICDRINKCONSTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
