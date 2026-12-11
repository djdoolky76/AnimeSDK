#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCSELLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF35790)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcSellCfgNode_TypeDefinitionIndex = 16861;

	class GetBNpcSellCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCSELLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
